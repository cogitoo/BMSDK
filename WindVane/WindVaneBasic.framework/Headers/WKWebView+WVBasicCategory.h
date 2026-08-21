//
//  WKWebView+WVBasicCategory.h
//  Basic
//
//  Created by lianyu on 2019/9/18.
//  Copyright © 2019 WindVane. All rights reserved.
//

#import <WebKit/WebKit.h>

/**
 针对 WKWebview 的基础 Category.
 */
@interface WKWebView (WVBasicCategory)

/**
 加载指定的请求，并选择是否添加默认参数（由 [WVUserConfig setDefaultParamForFirstLoad:] 设置）。
 */
- (void)loadRequest:(NSURLRequest *)request withDefaultParam:(BOOL)useDefaultParam;

/**
 加载指定的 URL，并选择是否添加默认参数（由 [WVUserConfig setDefaultParamForFirstLoad:] 设置）。
 */
- (void)loadURL:(NSString *)url withDefaultParam:(BOOL)useDefaultParam;

@end
