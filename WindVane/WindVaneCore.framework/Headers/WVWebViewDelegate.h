/*
 * WVWebViewDelegate.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <RiverLogger/RiverLogger.h>
#import <UIKit/UIKit.h>
#import <WebKit/WebKit.h>

@protocol WVWebViewProtocol;
@class WVWKWebView;
@class WVURLRule;

/**
 WindVane 的 WebView 委托。
 */
@protocol WVWebViewDelegate <NSObject, WKNavigationDelegate>

@optional

/**
 在加载指定请求之前调用。

 @return 如果要加载指定的请求，则返回 YES；否则返回 NO。
 */
- (BOOL)webView:(WVWKWebView * _Nonnull)webView shouldStartLoadWithRequest:(NSURLRequest * _Nonnull)request navigationType:(WKNavigationType)navigationType;

/**
 在开始加载新页面前调用。
 */
- (void)webViewDidStartLoad:(WVWKWebView * _Nonnull)webView;

/**
 决定指定的响应是否可以在 WebView 中加载。
 */
- (void)webView:(WKWebView * _Nonnull)webView decidePolicyForNavigationResponse:(WKNavigationResponse * _Nonnull)navigationResponse decisionHandler:(void (^_Nonnull)(WKNavigationResponsePolicy))decisionHandler;

/**
 在页面加载完毕后调用。
 */
- (void)webViewDidFinishLoad:(WVWKWebView * _Nonnull)webView;

/**
 在页面加载失败时调用。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didFailLoadWithError:(NSError * _Nonnull)error;

/**
 在接收到 JS 的 console 日志或错误信息时调用。
 需要全局或 WebView 主动开启 JSLog 级别，才能接收 console 日志。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didReceiveJSLog:(NSString * _Nonnull)log level:(RVLLevel)level;

/**
 在 WKWebView 的页面内容处理被终止时调用，一般是 WKWebView 的进程意外退出导致的。
 WVWKWebView 已默认对页面做了 reload 操作，请不要再次调用 reload。
 */
- (void)webViewWebContentProcessDidTerminate:(WVWKWebView * _Nonnull)webView;

/**
 在被指定的 URL 规则取消加载时调用，可以在这里覆盖默认的提示逻辑。
 */
- (void)webView:(WVWKWebView * _Nonnull)webView didCancelNavigation:(NSURLRequest * _Nonnull)request byURLRule:(WVURLRule * _Nullable)urlRule;

@end
