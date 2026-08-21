//
//  WKWebViewConfiguration+WindVane.h
//  Core
//
//  Created by lianyu on 2018/8/23.
//  Copyright © 2018年 WindVane. All rights reserved.
//

#import <RiverLogger/RiverLogger.h>
#import <WebKit/WebKit.h>

@interface WKWebViewConfiguration (WindVane)

/**
 是否允许使用 MixView，默认为 NO。
 必须在初始化 WebView 时完成设置。
 */
@property (nonatomic, assign) BOOL wvAllowsMixView;

/**
 [仅限 DEBUG 包] JavaScript 日志的级别，默认为 RVLLevelOff。
 */
@property (nonatomic, assign) RVLLevel wvJSLogLevel;

/**
 是否作为预渲染的 WebView 使用，默认为 NO
 */
@property (nonatomic, assign) BOOL wvUsedForPrerender;

@end
