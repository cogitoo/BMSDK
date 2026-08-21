//
//  WVURLConfig.h
//  Core
//
//  Created by lianyu on 2020/10/10.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <WindVaneCore/WVURLRule.h>

/**
 WindVane 的 URL  规则配置。
 */
@interface WVURLConfig : NSObject

/**
 * 测试配置，容许任意URL
 */
+ (void)allowAllURL;

/**
 返回与指定 URL 相关的规则。
 */
+ (WVURLRule * _Nullable)getRule:(NSString * _Nullable)urlString;

/**
 更新到指定的规则配置。
 */
+ (void)updateConfig:(NSDictionary * _Nullable)config;


/**
 * 记录是被更新到配置（待全部且到新白名单后，该函数删除）
 */
+ (BOOL)remoteConfigured;

@end
