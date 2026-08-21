/*
 * WVWebViewProtocol.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <WindVaneCore/WVNavigation.h>
#import <WindVaneCore/WVWebViewBasicProtocol.h>
#import <Foundation/Foundation.h>
#import <WindmillWeaver/WindmillWeaver.h>
#import <WindmillBridge/WindmillBridge.h>

@class WVPageMeta;
@class WVPagePerformance;
@class WVUserContentController;
@protocol WVWebViewDelegate;

// WebView 的 viewport-fit 设置。
typedef NS_ENUM(NSInteger, WVWebViewViewportFit) {
	WVWebViewViewportFitAuto,    // 自动设置 Viewport。
	WVWebViewViewportFitContain, // 保证 Viewport 完整可见。
	WVWebViewViewportFitCover,   // 覆盖到物理屏幕的矩形之上。
};

// WebView 可见性。
typedef NS_ENUM(NSInteger, WVWebViewVisiblity) {
	WVWebViewVisiblilityUnknown = 0, // 可见性未知。
	WVWebViewInvisible = 1,          // 不可见。
	WVWebViewVisible = 2,            // 可见。
};

/**
 包含了 WindVane WebView 功能的协议。
 */
@protocol WVWebViewProtocol <NSObject, WVWebViewBasicProtocol>

@required

#pragma mark - Configuration

/**
 挂载的归属源 UIViewController。
 */
@property (nonatomic, weak, nullable) UIViewController * sourceViewController;

/**
 WebView 在所属 ViewController 中的可见性。
 */
@property (nonatomic, assign) WVWebViewVisiblity visibleInViewController;

/**
 WebView 的内容是否允许拖拽超过边缘再回弹，默认为 YES。
 需要禁止拖拽效果时，请使用本属性，不要对 ScrollView 的 bounces 属性进行设置。
 与 forbiddenPullScroll 属性作用相同，但值恰好相反。
 */
@property (nonatomic, assign) BOOL bounces;

/**
 WebView 的业务代码。
 */
@property (nonatomic, copy, nullable) NSString * bizCode;

/**
 是否允许 WebKit 长按事件（选择、弹出菜单），默认为 YES。
 */
@property (nonatomic, assign, getter=isOpenWebKitLongPress) BOOL openWebKitLongPress;

/**
 是否要求用户操作后才能弹出键盘，默认为 YES。
 */
@property (nonatomic, assign) BOOL keyboardDisplayRequiresUserAction;

/**
 WebView 相关的隔离环境。
 */
@property (nonatomic, strong, nullable) WMLIsolationEnv * isolationEnv;

#pragma mark - Request

/**
 当前加载的请求，是主页面的请求，而非 iframe。
 WKWebView 中只提供了 URL 属性，因此请优先使用 URL 属性，并总是以 URL 属性为准，request 有时可能并不完全准确（例如服务端 302 时）。
 */
@property (nonatomic, readonly, copy, nullable) NSURLRequest * request;

/**
 估计的加载进度。

 @discussion 该属性支持 KVO。
 */
@property (nonatomic, assign, readonly) double estimatedProgress;

#pragma mark - Content

/**
 当前 WebView 加载页面的 title。

 @discussion 该属性支持 KVO。
 */
@property (nonatomic, copy, readonly, nullable) NSString * title;

/**
 当前导航信息，仅在 WVWebViewDelegate 的回调中生效。
 */
@property (nonatomic, strong, readonly, nullable) WVNavigation * navigation;

/**
 WebView 的可见性，会由 ViewController 的可见性和 WebView 在 ViewController 中的可见性综合计算得到。

 @discussion 该属性支持 KVO。
 */
@property (nonatomic, assign, readonly) WVWebViewVisiblity visiblity;

/**
 WebView 的主页面内容类型，会忽略 iframe 内容的类型。
 */
@property (nonatomic, assign, readonly) WVURLContentType contentType;

/**
 当前页面的性能信息。
 */
@property (nonatomic, strong, readonly, nullable) WVPagePerformance * pagePerformance;

/**
 WebView 当前页面内容是否为空，该属性并不会实时反应页面的白屏状况，实时信息请使用 [WebView isPageEmpty:] 方法。
 */
@property (nonatomic, assign, getter=isPageEmpty, readonly) BOOL pageEmpty;

/**
 检查 WebView 的页面是否为空。

 @param callback 检查结果的回调。
 */
- (void)isPageEmpty:(void (^_Nonnull)(BOOL isPageEmpty))callback;

/**
 当前页面的元数据。
 */
@property (nonatomic, strong, readonly, nonnull) WVPageMeta * pageMeta;

/**
 当前页面的 viewport-fit 设置。
 */
@property (nonatomic, assign, readonly) WVWebViewViewportFit viewportFit;

#pragma mark - Delegate

/**
 当前 WebView 的委托。
 */
@property (nonatomic, weak, nullable) id<WVWebViewDelegate> windVaneDelegate;

#pragma mark - Life cycle

/**
 [注意：必须在 ViewController 的 viewWillDisappear 中调用!!!] 释放 WebView 的服务。
 */
- (void)releaseWebViewService;

/**
 [注意：必须在 ViewController 的 viewWillAppear 中调用!!!] 重新绑定 WebView 的服务。
 */
- (void)bindingWebViewService;

/**
 * 更新可见性。
 */
- (void)updateVisibility;

#pragma mark - Bridge

/**
 当前 WebView 的 JSBridge 的上下文。
 */
@property (nonatomic, strong, readonly, nonnull) WMBridge * webviewJSBContext;

/**
 是否开启 JSBridge 服务，默认为 NO。
 */
@property (nonatomic, assign, getter=isOpenLocalService) BOOL openLocalService;

/**
 注册私有 WMBridge 处理器，仅能在当前 WebView 中调用。

 @param name  处理器的名称，格式为 @"类名.方法名"。
 @param block 处理器的执行 Block。
 */
- (void)registerHandler:(NSString * _Nonnull)name withBlock:(WMBridgeHandler _Nonnull)block;

#pragma mark - 已废弃，预计于 2021.05.01 移除

@property (nonatomic, assign) BOOL scrollsToTop DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 webView.scrollView.scrollsToTop");

@end
