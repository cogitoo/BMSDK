//
//  RVLInspectorAgent.h
//  RiverLogger
//
//  Created by lianyu on 2021/12/17.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <RiverLogger/RVLInspectorCommandHandler.h>

/**
 检查器的代理。
 */
@protocol RVLInspectorAgent <NSObject>

@required

/**
 返回当前代理可以处理的检查器命令列表。
 */
- (NSDictionary<NSString *, RVLInspectorCommandHandler> * _Nonnull)getCommands;

@optional

/**
 通知检查器连接状态发生改变。
 */
- (void)connectionChanged:(BOOL)connected;

/**
 通知指定 Session 被关闭。
 */
- (void)sessionClosed:(NSString * _Nonnull)sessionId;

@end
