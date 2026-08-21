//
//  WVCore+WVPrivate.h
//
//
//  Created by lianyu on 2019/8/28.
//

#import <WindVaneCore/WVCore.h>

@interface WVCore (WVPrivate)

/**
 重置当前的 UserAgent，并在下一次获取时重新生成 UserAgent。
 */
+ (void)resetUserAgent;

#pragma mark - ExternalConfig

/**
 获取额外的配置。
 */
+ (NSDictionary * _Nonnull)externalConfig;

/**
 获取额外的 BOOL 配置。
 */
+ (BOOL)externalBOOLConfig:(NSString * _Nonnull)configKey default:(BOOL)defaultValue;

/**
 获取额外的 double 配置。
 */
+ (BOOL)externalDoubleConfig:(NSString * _Nonnull)configKey default:(double)defaultValue;

/**
 获取额外的 JSON 配置，会将配置字符串反序列化为 JSON 对象。
 */
+ (id _Nullable)externalJSONConfig:(NSString * _Nonnull)configKey;

@end
