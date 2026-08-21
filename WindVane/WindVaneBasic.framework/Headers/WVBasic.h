/*
 * WVBasic.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <RiverLogger/RiverLogger.h>

/**
 初始化 WindVane Basic 模块。
 WindVane 扩展功能，提供了 ViewController、预渲染、UI 操作等功能。
 */
@interface WVBasic : NSObject

/**
 初始化 WindVane Basic 模块，会自动初始化 WindVane Core 模块。
 */
+ (void)setup;

#pragma mark - 已废弃，预计于 2021.05.01 移除

+ (NSString *)defaultUserAgent DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVCore defaultUserAgent]");
+ (NSString *)userAgent DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVCore userAgent]");
+ (void)doNotChangeUserAgent DEPRECATED_MSG_ATTRIBUTE("已废弃，WindVane 默认不设置全局 UserAgent");
+ (void)changeUserAgent DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVCore changeUserAgent]");
+ (BOOL)showsVerticalScrollIndicator DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVUIConfig showsVerticalScrollIndicator]");
+ (void)setShowsVerticalScrollIndicator:(BOOL)showsVerticalScrollIndicator DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVUIConfig setShowsVerticalScrollIndicator:]");
+ (RVLLevel)JSLogLevel DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVUserConfig JSLogLevel]");
+ (void)setJSLogLevel:(RVLLevel)logLevel DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVUserConfig setJSLogLevel:]");
+ (void)xcode8Compatible DEPRECATED_MSG_ATTRIBUTE("已废弃，不再支持使用 Xcode 8 编译的客户端");
+ (BOOL)isXcode8Compatible DEPRECATED_MSG_ATTRIBUTE("已废弃，不再支持使用 Xcode 8 编译的客户端");
+ (void)setExternalConfig:(NSDictionary *)externalConfig DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVCore setExternalConfig:]");
+ (NSDictionary *)externalConfig DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [WVCore externalConfig]");

@end
