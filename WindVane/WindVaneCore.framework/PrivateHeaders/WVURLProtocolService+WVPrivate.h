/*
 * WVURLProtocolService.h
 *
 * Created by WindVane.
 * Copyright (c) 2014年 阿里巴巴-无线事业部. All rights reserved.
 */

#import <Foundation/Foundation.h>
#import <WindVaneCore/WVURLProtocolProcessor.h>
#import <WindVaneCore/WVURLProtocolService.h>
#import <WindmillWeaver/WindmillWeaver.h>

/**
 * WVURLProtocolService 的私有方法。
 */
@interface WVURLProtocolService (WVPrivate)

#pragma mark - Cache Handler

/**
 【慎用】注册指定的缓存接口。
 !! 请务必保证此方法稳定、健壮，否则会对所有 Web 请求造成影响 !!
 */
+ (void)registerCacheHandler:(id<WMLNetworkCacheProtocol>)handler;

/**
 返回所有注册的缓存接口。
 */
+ (NSArray<id<WMLNetworkCacheProtocol>> *)registeredCacheHandlers;

/**
 返回已注册的安全保镖的请求处理器。
 */
+ (WVSecurityRequestHandler)registeredSecurityRequestHandler;

#pragma mark - Scheme

/**
 * 注册会被拦截的 Scheme。
 *
 * @param scheme 会被拦截的 Scheme。
 */
+ (void)registerScheme:(NSString *)scheme;

/**
 * 返回指定请求的 Scheme 是否会被拦截。
 */
+ (BOOL)containsScheme:(NSURLRequest *)request;

#pragma mark - UserAgent

/**
 * 返回指定请求是否包含 UserAgent 标记。
 *
 * @param request     要检查的请求。
 * @param checkCustom 是否检查自定义 UserAgent 标记。
 */
+ (BOOL)containsUserAgentMark:(NSURLRequest *)request checkCustom:(BOOL)checkCustom;

#pragma mark - Custom Request Header

/**
 返回指定域名的自定义请求头。
 */
+ (NSDictionary<NSString *, NSString *> *)customRequestHeaderForHost:(NSString *)host;

#pragma mark - WVURLProtocolProcessor

/**
 注册指定的 URLProtocolProcessor 类，仅限 ARiver 使用。
 */
+ (void)registerURLProtocolProcessorClass:(Class<WVURLProtocolProcessor>)processorClass;

/**
 返回注册指定的 URLProtocolProcessor 类，仅限 ARiver 使用。
 */
+ (Class<WVURLProtocolProcessor>)registeredURLProtocolProcessorClass;

/**
 注册指定的 PHA URLProtocolProcessor 类，仅限 PHA 使用。
 */
+ (void)registerPHAURLProtocolProcessorClass:(Class<WVURLProtocolProcessor>)processorClass;

/**
 返回注册指定的 PHA URLProtocolProcessor 类，仅限 PHA ARiver 使用。
 */
+ (Class<WVURLProtocolProcessor>)registeredPHAURLProtocolProcessorClass;

@end
