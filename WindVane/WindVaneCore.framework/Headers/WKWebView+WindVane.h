/*
 * WKWebView+WindVane.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <WindVaneCore/WVWebViewBasicProtocol.h>
#import <WebKit/WebKit.h>

/**
 针对 WKWebview 的 Category.
 */
@interface WKWebView (WindVane) <WVWebViewBasicProtocol>

/**
 加载指定的 URL。
 */
- (void)loadURL:(NSString * _Nonnull)urlString;

/**
 向当前 WebView 发送事件，并返回事件是否被 JS 取消默认行为。
 允许在任意线程调用，并总是在主线程回调。
 */
- (void)dispatchEvent:(NSString * _Nonnull)eventName withParam:(id _Nullable)param withCallback:(void (^_Nullable)(NSString * _Nonnull eventName, BOOL isPreventDefault))callback;

@end
