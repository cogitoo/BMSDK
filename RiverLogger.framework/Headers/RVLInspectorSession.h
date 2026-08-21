//
//  RVLInspectorSession.h
//  RiverLogger
//
//  Created by lianyu on 2021/9/8.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#import <Foundation/Foundation.h>

/**
 表示一个可以在检查器中识别的页面。
 */
@interface RVLInspectorSession : NSObject

/**
 当前页面的全局唯一 ID。
 */
@property (nonatomic, copy, readonly, nonnull) NSString * sessionId;

/**
 当前页面的标题。
 */
@property (nonatomic, copy, nullable) NSString * title;

/**
 当前页面的 URL。
 */
@property (nonatomic, copy, nullable) NSString * url;

/**
 当前页面的类型，默认为 "page"。
 */
@property (nonatomic, copy, nullable) NSString * type;

/**
 使用指定的全局唯一 ID 和基本信息初始化。
 */
- (instancetype _Nonnull)initWithId:(NSString * _Nonnull)sessionId withURL:(NSString * _Nullable)url withType:(NSString * _Nullable)type;

/**
 发送指定的远程事件。
 */
- (void)emitEvent:(NSString * _Nonnull)name withParams:(NSDictionary * _Nullable)params;

/**
 关闭当前页面。
 */
- (void)close;

/**
 关闭当前页面，并且可以指定可选的错误信息。
 */
- (void)close:(NSString * _Nullable)errorMessage;

@end
