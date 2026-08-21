//
//  WVURLRule.h
//  Core
//
//  Created by lianyu on 2020/10/10.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>

/**
 WindVane 的 URL 打开方式。
 */
typedef NS_ENUM(NSUInteger, WVURLOpenType) {
	WVURLOpenTypeDefault,   // 未指定打开方式，默认行为一般与 WVURLOpenTypeBrowser 一致。
	WVURLOpenTypeForbidden, // 禁止打开 URL。
	WVURLOpenTypeBrowser,   // 要求外跳到浏览器中打开 URL。
	WVURLOpenTypeAllow,     // 允许在客户端中打开 URL。
	WVURLOpenTypeAllowAll,  // 允许在客户端中打开 URL，并且也允许同一个 WebView 内打开后续跳转到的其它 URL。
};

/**
 WindVane 的 API 权限类型。
 */
typedef NS_ENUM(NSUInteger, WVURLAPIType) {
	WVURLAPITypeNone,    // 不允许调用 API。
	WVURLAPITypePartial, // 允许调用部分 API。
	WVURLAPITypeAll,     // 允许调用全部 API。
};

/**
 URL  规则。
 */
@interface WVURLRule : NSObject

/**
 当前规则的名称。
 */
@property (nonatomic, copy, readonly, nonnull) NSString * name;

/**
 当前 URL 的打开方式。
 */
@property (nonatomic, assign, readonly) WVURLOpenType openType;

/**
 当前 URL 的 API 权限类型。
 */
@property (nonatomic, assign, readonly) WVURLAPIType apiType;

/**
 使用指定的配置初始化。
 */
- (instancetype _Nonnull)initWithName:(NSString * _Nonnull)name openType:(WVURLOpenType)openType apiList:(NSSet<NSString *> * _Nullable)apiList;

/**
 返回是否允许调用指定的 API。
 */
- (BOOL)isAPIAllowed:(NSString * _Nonnull)apiName;

#pragma mark - 预置规则

/**
 返回表示高安全级别的 URL 规则（允许打开和所有 API）。
 */
+ (WVURLRule * _Nonnull)highSecurity;

/**
 返回表示低安全级别的 URL 规则（允许打开但禁止所有 API）。
 */
+ (WVURLRule * _Nonnull)lowSecurity;

/**
 返回表示非安全级别的 URL 规则（外跳到浏览器打开）。
 */
+ (WVURLRule * _Nonnull)insecurity;

/**
 返回表示禁止的 URL 规则（禁止打开）。
 */
+ (WVURLRule * _Nonnull)forbidden;

@end
