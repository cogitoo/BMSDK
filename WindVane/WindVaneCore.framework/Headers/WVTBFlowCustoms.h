//
//  WVTBFlowCustoms.h
//  TBExtension
//
//  Created by 郑祯 on 2020/3/27.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <WindVaneCore/WVTBFlowCustomsH5LifeProtocol.h>

NS_ASSUME_NONNULL_BEGIN

/**
 * 对接 TBFlowCustoms 的接口类。
 */
@interface WVTBFlowCustoms : NSObject

#pragma mark - Init

/**
 * 获取单例对象。
 */
+ (instancetype)shareInstance;

#pragma mark - Register & Unregister

/**
 * 注册 H5 生命周期的处理器。
 *
 * @param handler 遵循 WVTBFlowCustomsH5LifeProtocol 协议的处理器。
 */
- (void)registerH5LifeHandler:(id<WVTBFlowCustomsH5LifeProtocol>)handler;

/*
 * 取消注册 H5 生命周期的处理器。
 *
 * @param handle 遵循 WVTBFlowCustomsH5LifeProtocol 协议的处理器。
 */
- (void)unregisterH5LifeHandler:(id<WVTBFlowCustomsH5LifeProtocol>)handler;

/**
 * 是否已注册。
 *
 * @return 是否已注册。
 */
- (BOOL)isRegistered;

@end

NS_ASSUME_NONNULL_END
