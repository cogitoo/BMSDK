//
//  WVWebViewLifeCycle.h
//  Core
//
//  Created by lianyu on 2020/10/27.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <WindVaneCore/WVWKWebView.h>

/**
 WebView 的生命周期监听器。
 */
@protocol WVWebViewLifeCycleHandler <NSObject>

@required

/**
 返回当前类型的共享实例。
 */
+ (instancetype _Nonnull)sharedInstance;

@optional

/**
 初始化指定的 WebView。
 */
- (void)webViewDidInitialiazed:(WVWKWebView * _Nonnull)webView;

/**
 临时导航失败。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didFailProvisionalNavigation:(WKNavigation * _Nonnull)navigation withError:(NSError * _Nonnull)error;

/**
 开始加载导航。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didCommitNavigation:(WKNavigation * _Nonnull)navigation;

/**
 加载导航成功。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didFinishNavigation:(WKNavigation * _Nonnull)navigation;

/**
 加载导航失败。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didFailNavigation:(WKNavigation * _Nonnull)navigation withError:(NSError * _Nonnull)error;

/**
 WebKit 进程终结。
 */
- (void)webViewWebContentProcessDidTerminate:(WVWKWebView * _Nonnull)webView;

@end
