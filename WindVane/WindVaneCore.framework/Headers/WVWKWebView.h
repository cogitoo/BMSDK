/*
 * WVWKWebView.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <RiverLogger/RiverLogger.h>
#import <WebKit/WebKit.h>
#import <WindVaneCore/WVPerformanceProtocol.h>
#import <WindVaneCore/WVWebViewDelegate.h>
#import <WindVaneCore/WVWebViewProtocol.h>

/**
 WebView 的预渲染状态。
 */
typedef NS_ENUM(NSUInteger, WVWebViewPrerenderStatus) {
	WVWebViewPrerenderStatusNone = 0,       // 未使用预渲染。
	WVWebViewPrerenderStatusStarted = 1,    // 开始预渲染。
	WVWebViewPrerenderStatusSuccessful = 2, // 预渲染成功。
	WVWebViewPrerenderStatusAttatched = 3,  // 预渲染 WebView 已经附加到页面上。
};

/**
 WebView 的安全选项。
 */
typedef NS_OPTIONS(NSUInteger, WVWebViewSecurityOption) {
	WVWebViewSecurityNone = 0,                                           // 不开启安全选项。
	WVWebViewSecurityOpen = 1,                                           // 根据白名单检查是否允许打开 URL。
	WVWebViewSecurityAPI = 1 << 1,                                       // 根据白名单检查是否允许调用 Bridge API。
	WVWebViewSecurityAll = WVWebViewSecurityOpen | WVWebViewSecurityAPI, // 开启所有安全选项。
};

@interface WVWKWebView : WKWebView <WVWebViewProtocol>

/**
 创建 WindVane 的默认配置。
 */
+ (WKWebViewConfiguration * _Nonnull)createDefaultConfiguration;

/**
 挂载的归属源 UIViewController
 */
@property (nonatomic, weak, nullable) UIViewController * sourceViewController;

#pragma mark - Configuration

/**
 是否在 WebKit 进程崩溃时自动刷新页面，默认为 YES。
 */
@property (nonatomic, assign, getter=isAutoReloadWhenProcessDidTerminate) BOOL autoReloadWhenProcessDidTerminate;

/**
 当前 WebView 的预渲染状态，默认为 WVWebViewPrerenderStatusNone。
 */
@property (nonatomic, assign) WVWebViewPrerenderStatus prerenderStatus;

/**
 当前 WebView 的安全选项，默认为 WVWebViewSecurityNone。
 */
@property (nonatomic, assign) WVWebViewSecurityOption securityOption;

/**
 [仅限 DEBUG 包] JavaScript 日志的级别，默认为 RVLLevelOff。
 请在初始化时通过 configuration.wvJSLogLevel 设置。
 */
@property (nonatomic, assign, readonly) RVLLevel JSLogLevel;

#pragma mark - Load Request

/**
 当前加载的请求
 */
@property (nonatomic, readonly, copy, nullable) NSURLRequest * request;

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

#pragma mark - JSBridge

/**
 是否开启 JSBridge 服务，默认为 NO。
 */
@property (nonatomic, assign, getter=isOpenLocalService) BOOL openLocalService;

/**
 是否根据域名白名单自动切换 JSBridge 服务的开关情况，默认为 NO。
 */
@property (nonatomic, assign, getter=isAutoOpenLocalService) BOOL autoOpenLocalService;

/**
 执行一次 WKWebView 的 Cookie 同步。
 */
+ (void)syncCookie;

#pragma mark - Triver

/**
 Triver 的性能代理。
 */
@property (nonatomic, weak, nullable) id<WVPerformanceProtocol> performanceDelegate;

/**
 开启同层渲染能力
*/
- (void)enableWVMix;

@end
