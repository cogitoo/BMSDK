//
//  RVLInspector.h
//  RiverLogger
//
//  Created by lianyu on 2021/9/8.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <RiverLogger/RVLInspectorAgent.h>
#import <RiverLogger/RVLInspectorSession.h>

/**
 检查器连接状态的监听器。
 */
typedef void (^RVLInspectorConnectionListener)(BOOL connected);

/**
 提供检查器功能。
 */
@interface RVLInspector : NSObject

/**
 提供检查器的额外信息。
 
 @param key 额外信息的键。
 @param value 额外信息的值。
 */
+ (void)registerInfo:(NSString * _Nonnull)key withValue:(NSString * _Nonnull)value;

/**
 注册指定名称的检查器代理，可以为同一个名称注册多个检查器，这些检查器会同时工作。
 */
+ (void)registerAgent:(id<RVLInspectorAgent> _Nonnull)agent withName:(NSString * _Nonnull)name;

/**
 是否已连接检查器。
 */
+ (BOOL)connected;

/**
 注册检查器连接状态的监听器。
 */
+ (void)registerConnectionListener:(RVLInspectorConnectionListener _Nonnull)callback;

/**
 通知打开了指定的页面，并使用指定的检查器来处理相关命令。
 */
+ (void)openSession:(RVLInspectorSession * _Nonnull)session withInspectors:(NSSet<NSString *> * _Nonnull)inspectors;

/**
 通知打开了指定的页面，并使用指定的检查器来处理相关命令。
 */
+ (RVLInspectorSession * _Nonnull)openSession:(NSString * _Nonnull)sessionId withURL:(NSString * _Nullable)url withType:(NSString * _Nullable)type withInspectors:(NSSet<NSString *> * _Nonnull)inspectors;

/**
 发送指定的检查器事件。
 */
+ (void)emitEvent:(NSString * _Nonnull)name withParams:(NSDictionary * _Nullable)params;

/**
 发送指定的检查器事件。
 */
+ (void)emitEvent:(NSString * _Nonnull)name withParams:(NSDictionary * _Nullable)params withSessionId:(NSString * _Nullable)sessionId;

@end
