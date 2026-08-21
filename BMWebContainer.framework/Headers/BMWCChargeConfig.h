//
//  BMWCChargeConfig.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/7/3.
//

#import <Foundation/Foundation.h>
#import "BMChargeConfigModel.h"
#import "BMWCNetworkEnvironment.h"
NS_ASSUME_NONNULL_BEGIN



@interface BMWCChargeConfig : NSObject



+ (BMWCChargeConfig *)sharedConfig;


/// 初始化SDK，在使用H5容器前初始化
/// - Parameters:
///   - environment: 切换网络环境
///   - model: sdk初始化配置对象
+ (void)InitSDKWithEnvironment:(BMWCNetworkEnvironment)environment configModel:(BMChargeConfigModel *)model;


/// 更新用户token
/// @param userToken 用户token
+ (void)updateUserToken:(NSString *)userToken;

/// 更新TSPtoken
/// @param TSPToken TSPtoken
/// @param TSPUserId TSPUserId
+ (void)updateTSPToken:(nonnull NSString *)TSPToken TSPUserId:(nonnull NSString *)TSPUserId;


///// 发送车辆状态信息
///// @param carStatus 车辆状态信息
//+ (void)sendCarStatus:(NSDictionary *)carStatus;

///// 切换网络环境，默认正式环境。需在初始化SDK前调用
+ (void)switchEnvironment:(BMWCNetworkEnvironment)environment;

// 是否开启日志打印（全局设置一次即可,建议在InitSDK方法之前调用）
+ (void)setLogEnable:(BOOL)enable;

@end

NS_ASSUME_NONNULL_END
