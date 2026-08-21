//
//  WVWKWebView+WVPrivate.h
//  Basic
//
//  Created by 郑祯 on 2019/6/25.
//  Copyright © 2019 WindVane. All rights reserved.
//

#import <WindVaneCore/WVWKWebView.h>
#import <WindVaneCore/WVWebViewInfo.h>

@class WVPageTracker;
@class WVWebViewBridgeContext;

/**
 * WVWKWebView 的私有接口。
 */
@interface WVWKWebView (WVPrivate)

/**
 当前 WebView 的 Bridge 上下文。
 */
@property (nonatomic, strong, readonly, nonnull) WVWebViewBridgeContext * bridgeContext;

/**
 用户自行设置的 UIDelegate。
 */
@property (nonatomic, weak, readonly, nullable) id<WKUIDelegate> subUIDelegate;

/**
 是否是预创建的 WebView。
 */
@property (nonatomic, assign, getter=isPreCreate) BOOL preCreate;

/**
 当前 WebView 的相关信息。
 */
@property (nonatomic, strong, readonly, nonnull) WVWebViewInfo * webViewInfo;

/**
 当前 webview 上用户交互行为记录
 包括是否有被点击，用于识别页面自动发起唤端
 @note 可以为空，为空表示未开启行为记录
 数据结构：
    {
        "tap": {
            "time": (NSTimerInterval)xxx
        }
    }
 */
@property (nonatomic, strong) NSMutableDictionary * _Nullable userInteractionTrack;

/**
 返回与当前 WebView 关联的 WVPageTracker。
 */
- (WVPageTracker * _Nullable)currentPageTracker;

/**
 更新页面标识符。
 */
- (void)updatePageIdentifier;

/**
 恢复上一次的页面标识符。
 */
- (void)recoverPageIdentifier;

/**
 记录指定的阶段。
 
 @param stage 阶段名称
 @param timestamp 阶段发生的时间点
 */
- (void)recordStage:(NSString * _Nonnull)stage timestamp:(RVLMillisecondTime)timestamp;

/**
 原始的加载请求方法。
 */
- (WKNavigation * _Nonnull)origLoadRequest:(NSURLRequest * _Nonnull)request;

/**
 触发页面加载失败。
 */
- (void)triggerFailNavigationWithError:(NSError * _Nonnull)error;

@end
