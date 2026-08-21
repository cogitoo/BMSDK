//
//  RVLInspectorCommandHandler.h
//  RiverLogger
//
//  Created by lianyu on 2021/9/8.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#import <Foundation/Foundation.h>

/**
 检查器命令的上下文。
 */
@interface RVLInspectorCommandContext : NSObject

/**
 命令的名称。
 */
@property (nonatomic, copy, readonly, nonnull) NSString * name;

/**
 命令的参数。
 */
@property (nonatomic, copy, readonly, nonnull) NSDictionary * params;

/**
 命令关联到的 sessionId。
 */
@property (nonatomic, copy, readonly, nullable) NSString * sessionId;

/**
 回调命令执行成功。
 */
- (void)callbackSuccess:(NSDictionary * _Nullable)result;

/**
 回调命令执行失败。
 */
- (void)callbackFailed:(NSInteger)code withMessage:(NSString * _Nullable)message;

@end

/**
 检查器命令的处理器。
 */
typedef void (^RVLInspectorCommandHandler)(NSDictionary * _Nonnull params, RVLInspectorCommandContext * _Nonnull context);
