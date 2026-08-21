/*
 * WVNavigation.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>
#import <WebKit/WebKit.h>
#import <WindVaneCore/WVCommonUtil.h>
#import <WindVaneCore/WVURLRule.h>

/**
 表示当前导航的信息，用于在 WVWebViewDelegate 的回调中获取或设置相关信息。
 */
@interface WVNavigation : NSObject

/**
 当前导航的请求。
 */
@property (nonatomic, copy, readonly) NSURLRequest * _Nonnull request;

/**
 是否希望在新窗口中打开页面，例如设置有 target="_blank"。
 */
@property (nonatomic, assign, readonly) BOOL newWindow;

/**
 当前导航是否是主页面，仅供参考。
 */
@property (nonatomic, assign, readonly) BOOL mainFrame;

/**
 当前导航的类型。
 */
@property (nonatomic, assign, readonly) WKNavigationType navigationType;

/**
 当前导航的 URL 规则，用于在开启 securityOption 后取代旧的 contentType。
 */
@property (nonatomic, strong) WVURLRule * _Nullable urlRule;

/**
 当前导航的 URL 内容类型，仅在未开启 securityOption 时使用。
 */
@property (nonatomic, assign) WVURLContentType contentType;

/**
 当前导航被取消加载的原因。
 */
@property (nonatomic, copy) NSString * _Nullable cancelReason;


/**
 当前 webview 上用户交互行为记录
 包括记录页面最近一次点击时间，用于识别页面自动发起唤端
 @note 可以为空，为空表示未开启行为记录
 数据结构：
    {
        "tap": {
            "time":  @(1611631264.94218) //  @(NSTimerInterval)
        }
    }
 */
@property (nonatomic, strong) NSDictionary * _Nullable userInteractionTrack;

@end
