/*
 * WVURLProtocolService.h
 * 
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>

/**
 供安全保镖使用的请求处理器，会确保在 WVURLProtocol 的最后调用。
 */
typedef void (^WVSecurityRequestHandler)(NSURLRequest * _Nonnull request, NSDictionary<NSString *, NSString*> * _Nullable * _Nonnull header, NSDictionary* _Nullable extInfo);

/**
 * WindVane 的 URLProtocol 服务。
 */
@interface WVURLProtocolService : NSObject

/**
 * 注册要拦截请求的 UserAgent 标记，具有改标记的 UserAgent 可以使用 WindVane 提供的预加载功能。
 *
 * @param userAgentMark 要拦截请求的 UserAgent 标记。
 */
+ (void)registerUserAgentMark:(NSString * _Nonnull)userAgentMark;

/**
 向指定 host 列表的请求附加指定的自定义请求头。
 */
+ (void)registerCustomRequestHeader:(NSDictionary<NSString *, NSString *> * _Nonnull)header toHosts:(NSArray<NSString *> * _Nonnull)hosts;

/**
 从指定 host 列表移除指定的自定义请求头。
 */
+ (void)unregisterCustomRequestHeader:(NSDictionary<NSString *, NSString *> * _Nonnull)header withHosts:(NSArray<NSString *> * _Nonnull)hosts;

/**
 注册安全保镖的请求处理器。
 */
+ (void)registerSecurityRequestHandler:(WVSecurityRequestHandler _Nonnull)handler;

/**
 * 返回是否支持 WKWebView 的 NSURLProtocol 拦截。
 */
+ (BOOL)supportWKURLProtocol;

/**
 * 设置是否支持 WKWebView 的 NSURLProtocol 拦截。
 */
+ (void)setSupportWKURLProtocol:(BOOL)supportWKURLProtocol;

@end
