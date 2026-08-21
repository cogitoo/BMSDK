//
//  WVURLContentTypeExt.h
//  Core
//
//  Created by lianyu on 2019/9/22.
//  Copyright © 2019 WindVane. All rights reserved.
//

#import <WindVaneCore/WVCommonUtil.h>

/**
 WindVane 获取 URL 类型的响应协议。
 */
@protocol WVURLContentTypeResponserProtocol <NSObject>

/**
 返回指定 URL 的类型。
 */
- (WVURLContentType)getURLContentType:(NSString * _Nullable)url;

/**
 返回黑名单域名要重定向到的 URL。
 */
- (NSString * _Nullable)forbiddenDomainRedirectURL;

/**
 返回指定 URL 的响应头。
 */
- (NSDictionary<NSString *, NSString *> * _Nullable)getURLResponseHeader:(NSString * _Nullable)url;

@end

/**
 WindVane 获取 URL 类型的扩展协议。
 */
@protocol WVURLContentTypeExtensionProtocol <NSObject>

/**
 返回指定 URL 的类型。
 */
- (WVURLContentType)getURLContentType:(NSString * _Nullable)url responser:(id<WVURLContentTypeResponserProtocol> _Nonnull)responser;

/**
 返回黑名单域名要重定向到的 URL。
 */
- (NSString * _Nullable)forbiddenDomainRedirectURL:(id<WVURLContentTypeResponserProtocol> _Nonnull)responser;

/**
 返回指定 URL 的响应头。
 */
- (NSDictionary<NSString *, NSString *> * _Nullable)getURLResponseHeader:(NSString * _Nullable)url responser:(id<WVURLContentTypeResponserProtocol> _Nonnull)responser;

@end

/**
 WindVane 获取 URL 类型的扩展。
 */
@interface WVURLContentTypeExt : NSObject

/**
 注册指定的扩展项。
 */
+ (void)registerExt:(id<WVURLContentTypeExtensionProtocol> _Nonnull)extension;

/**
 返回指定 URL 的类型。
 */
+ (WVURLContentType)getURLContentType:(NSString * _Nullable)url;

/**
 返回黑名单域名要重定向到的 URL。
 */
+ (NSString * _Nullable)forbiddenDomainRedirectURL;

/**
 返回指定 URL 的响应头。
 */
+ (NSDictionary<NSString *, NSString *> * _Nullable)getURLResponseHeader:(NSString * _Nullable)url;

@end
