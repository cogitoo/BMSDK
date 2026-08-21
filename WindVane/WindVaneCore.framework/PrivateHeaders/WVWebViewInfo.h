//
//  WVWebViewInfo.h
//  Core
//
//  Created by lianyu on 2020/6/8.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>

@class WVWKWebView;
@class WVPageTracker;
@class WMLIsolationEnv;

/**
 保存 WebView 的核心信息，用于支持多线程访问和 Crash 后上报。
 */
@interface WVWebViewInfo : NSObject

/**
 关联到的 WebView。
 */
@property (nonatomic, weak, readonly, nullable) WVWKWebView * webView;

/**
 关联到的 WebView 的唯一标识符。
 */
@property (nonatomic, copy, readonly, nonnull) NSString * webViewIdentifier;

/**
 关联到的 WebView 的页面唯一标识符。
 */
@property (nonatomic, copy, nonnull) NSString * pageIdentifier;

/**
 关联到的 ViewController 类型。
 */
@property (nonatomic, copy, nullable) NSString * viewControllerType;

/**
 WebView 当前正在使用的 URL。
 */
@property (atomic, copy, nullable) NSURL * URL;

/**
 WebView 的业务代码。
 */
@property (nonatomic, copy, nullable) NSString * bizCode;

/**
 页面追踪器。
 */
@property (nonatomic, weak, readonly, nullable) WVPageTracker * pageTracker;

/**
 WebView 相关的隔离环境。
 */
@property (nonatomic, strong, nullable) WMLIsolationEnv * isolationEnv;

/**
 使用指定的 WebView 初始化。
 */
- (instancetype _Nonnull)initWithWebView:(WVWKWebView * _Nonnull)webView pageTracker:(WVPageTracker * _Nonnull)pageTracker;

@end
