//
//  RVLRemoteInfo.h
//  RiverLogger
//
//  Created by lianyu on 2022/1/24.
//  Copyright © 2022 RiverLogger. All rights reserved.
//

#import <Foundation/Foundation.h>

/**
 命令过滤器。
 */
typedef BOOL (^RVLCommandFilter)(NSString * _Nonnull name, NSString * _Nullable sessionId);

/**
 表示远程服务的信息。
 */
@interface RVLRemoteInfo : NSObject

/**
 远程服务的服务端地址。
 */
@property (nonatomic, copy, nonnull, readonly) NSString * server;

/**
 是否可以信任指定的远程服务，不需要做额外的安全校验，默认为 NO。
 */
@property (nonatomic, assign, readonly) BOOL trustServer;

/**
 远程服务的连接 ID
 */
@property (nonatomic, copy, nullable, readonly) NSString * connectId;

/**
 命令或事件的过滤器。
 */
@property (nonatomic, copy, nullable, readonly) RVLCommandFilter filter;

/**
 是否持久化保存服务端（重启有效），默认为 YES。
 */
@property (nonatomic, assign) BOOL persisted;

/**
 使用指定的服务端地址和连接 ID 初始化。
 */
- (instancetype _Nonnull)initWithServer:(NSString * _Nonnull)server withConnectId:(NSString * _Nonnull)connectId;

/**
 【谨慎使用】使用指定的可信任服务端地址初始化，需要由服务的提供方确保服务端地址是可信任的。

 @param filter 命令的过滤器，如果指定了过滤器，那么服务端总是不被持久化。
 */
- (instancetype _Nonnull)initWithTrustServer:(NSString * _Nonnull)server withFilter:(RVLCommandFilter _Nullable)filter;

/**
 从指定的字典解析服务端信息。
 */
+ (RVLRemoteInfo * _Nullable)parse:(NSDictionary * _Nullable)params;

@end

/**
 远程服务的开启回调。
 */
typedef void (^RVLRemoteConnectCallback)(BOOL success, NSString * _Nullable message);
