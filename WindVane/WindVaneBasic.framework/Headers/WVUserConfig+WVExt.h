//
//  WVUserConfig+WVExt.h
//  Basic
//
//  Created by lianyu on 2019/9/18.
//  Copyright © 2019 WindVane. All rights reserved.
//

#import <WindVaneCore/WindVaneCore.h>

/**
 额外的 WindVane 配置项目。
 */
@interface WVUserConfig (WVExt)

#pragma mark - 其它配置

/**
 设置通过 ViewController 首次加载页面时带上的默认参数。
 */
+ (void)setDefaultParamForFirstLoad:(NSString *)defaultParamForFistLoad;

/**
 获取通过 ViewController 首次加载页面时带上的默认参数。
 */
+ (NSString *)defaultParamForFistLoad;

/**
 设置 TTID。
 */
+ (void)setTTid:(NSString *)ttid;

/**
 获取 TTID。
 */
+ (NSString *)ttid;

/**
 获取 sid。
 */
+ (NSString *)sid;

/**
 设置 sid，目前主要供支付功能使用。
 */
+ (void)setSid:(NSString *)sid;

#pragma mark - [慎用]WindVane SDK 配置

/**
 [慎用]设置是否自动更新配置。
 请仅当 WindVane 默认配置已可以满足要求，或者会自行设置 WindVane 配置的情况下使用。
 */
+ (void)setConfigAutoUpdate:(BOOL)configAutoUpdate;

/**
 获取是否自动更新配置，默认为 YES。
 */
+ (BOOL)configAutoUpdate;

/**
 [慎用]设置 WindVane 的配置基础 URL。
 仅当使用独立的 WindVane 配置域名时设置，设置时必须咨询 WindVane SDK iOS 负责人 @炼玉。
 格式类似 @"https://wvcfg.alicdn.com/bizcache/5/windvane/"
 */
+ (void)setConfigBaseURL:(NSString *)baseURL;

/**
 获取 WindVane 的配置基础 URL。
 */
+ (NSString *)configBaseURL;

/**
 返回 AppKey 是否全部是由数字组成的。
 */
+ (BOOL)isValidAppKey;

#pragma mark - 已废弃，预计于 2021.05.01 移除

+ (void)useSafeSecert:(BOOL)isUse DEPRECATED_MSG_ATTRIBUTE("在某些情况下，WindVane 可能无法获取正确的 AppKey，请直接使用 setAppKey: 来设置 AppKey，避免出现问题");
+ (void)setAppKey:(NSString *)key secrect:(NSString *)secrect DEPRECATED_MSG_ATTRIBUTE("已废弃，青替换为 [WVUserConfig setAppKey:]");
+ (NSString *)appSecrect DEPRECATED_MSG_ATTRIBUTE("已废弃");
+ (NSString *)nickName DEPRECATED_MSG_ATTRIBUTE("已废弃");
+ (void)setNickName:(NSString *)nickName DEPRECATED_MSG_ATTRIBUTE("已废弃，不再需要设置");
+ (BOOL)isUseSafeSecert DEPRECATED_MSG_ATTRIBUTE("已废弃");

@end
