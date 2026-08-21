//
//  RVLLog.h
//  RiverLogger
//
//  Created by lianyu on 2020/3/6.
//  Copyright © 2020 Triver. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <RiverLogger/RVLDefines.h>
#import <RiverLogger/RVLLogProtocol.h>
#import <RiverLogger/RVLRemoteInfo.h>

@interface RVLLog : NSObject

/**
 设置日志级别。
 */
+ (void)setLogLevel:(RVLLevel)logLevel;

/**
 获取日志级别，默认为 RVLLevelInfo。
 */
+ (RVLLevel)logLevel;

/**
 在某些场景或异常流程下，业务方主动调用，能够直接触发相关日志的上传，默认上传当天的日志。

 @param extraInfo 上传成功后附带的业务参数，由调用方自定义传入: @{@"反馈标题":,@"反馈内容":,@"分类名称":,@"昵称":,@"utdid":}
 */
+ (void)uploadLogFile:(NSDictionary * _Nullable)extraInfo;

/**
 注册指定的外部日志。
 */
+ (void)registerExternalLog:(id<RVLLogProtocol> _Nonnull)externalLog;

/**
 取消注册指定的外部日志。
 */
+ (void)unregisterExternalLog:(id<RVLLogProtocol> _Nonnull)externalLog;

/**
 输出指定级别的日志，建议优先使用 RVLBuilder 构造标准格式的日志。
 
 @param level 日志级别
 @param module 日志模块
 @param message 日志消息
 */
+ (void)log:(RVLLevel)level module:(NSString * _Nonnull)module message:(NSString * _Nonnull)message;

/**
 输出指定内容的日志，一般用于封装为 API。
 
 @param module 日志模块
 @param parentId 日志默认的父级 ID。
 @param content 日志内容，格式请参见 https://yuque.antfin-inc.com/anni10/bf0n3c/oqw2d7
 */
+ (void)log:(NSString * _Nonnull)module parentId:(NSString * _Nullable)parentId content:(NSDictionary * _Nonnull)content;

/**
 打开远程服务。

 @param info     远程服务的信息。
 @param callback 远程日志的开启回调。
 */
+ (void)openRemote:(RVLRemoteInfo * _Nonnull)info callback:(RVLRemoteConnectCallback _Nullable)callback;

/**
 关闭远程服务。
 */
+ (void)closeRemote;

#pragma mark - 已废弃，预计于 2022.05.01 移除

+ (void)addRemoteLogInfo:(NSDictionary * _Nullable)info DEPRECATED_ATTRIBUTE;
+ (void)openRemoteLog:(NSDictionary * _Nullable)params callback:(void (^_Nullable)(BOOL success, NSString * _Nullable message))callback DEPRECATED_ATTRIBUTE;
+ (void)registerRemoteAction:(void (^_Nonnull)(NSDictionary * _Nullable params))action withName:(NSString * _Nonnull)name DEPRECATED_ATTRIBUTE;

@end
