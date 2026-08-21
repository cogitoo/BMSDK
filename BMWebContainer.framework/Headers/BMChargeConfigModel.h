//
//  BMChargeInitSDKModel.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/10/6.
//

#import <Foundation/Foundation.h>


NS_ASSUME_NONNULL_BEGIN

@interface BMChargeConfigModel : NSObject

/// 车辆vin号
@property (nonatomic, copy) NSString *vin;

/// 宿主app用户token
@property (nonatomic, copy) NSString *userToken;

/// 宿主APP的TSPToken
@property (nonatomic, copy) NSString *TSPToken;

/// 宿主APP的TSPUserId
@property (nonatomic, copy) NSString *TSPUserId;

/// 车厂code
@property (nonatomic, copy) NSString *oemCode;

/// 车型
@property (nonatomic, copy) NSString *carModel;

/// 品牌code
@property (nonatomic, copy) NSString *brandCode;

/// 宿主APP的Schemes名，用于第三方app返回到宿主app的标识（iOS特有）
@property (nonatomic, copy) NSString *appSchemes;

/// 能源类型:1表示油车，2表示电车，3表示混动车
@property (nonatomic, assign)  NSInteger energyType;

// 车辆信息列表
@property (nonatomic, copy) NSArray<NSDictionary *> *carList;

/// 当前车辆的蓝牙mac地址
@property (nonatomic, copy) NSString *carBluetoothMac;

/// 品牌code
@property (nonatomic, copy) NSString *bluetoothKey;

/// 桩的蓝牙名称
@property (nonatomic, copy) NSString *pileBluetoothName;
@end

NS_ASSUME_NONNULL_END
