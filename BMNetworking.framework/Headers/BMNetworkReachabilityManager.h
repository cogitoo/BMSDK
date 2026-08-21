///***************************************************************************************
// *
// *  Project:        BMNetworking
// *
// *  Copyright ©     2014-2018 Banma Technologies Co.,Ltd
// *                  All rights reserved.
// *
// *  This software is supplied only under the terms of a license agreement,
// *  nondisclosure agreement or other written agreement with Banma Technologies
// *  Co.,Ltd. Use, redistribution or other disclosure of any parts of this
// *  software is prohibited except in accordance with the terms of such written
// *  agreement with Banma Technologies Co.,Ltd. This software is confidential
// *  and proprietary information of Banma Technologies Co.,Ltd.
// *
// ***************************************************************************************
// *
// *  Header Name: BMNetworkReachabilityManager.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 26/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>

#if !TARGET_OS_WATCH
#import <SystemConfiguration/SystemConfiguration.h>

/**
 * @enum BMNetworkReachabilityStatus
 * @constant BMNetworkReachabilityStatusUnknown
 * @constant BMNetworkReachabilityStatusNotReachable
 * @constant BMNetworkReachabilityStatusReachableViaWWAN
 * @constant BMNetworkReachabilityStatusReachableViaWiFi
 */
typedef NS_ENUM(NSInteger, BMNetworkReachabilityStatus) {
    BMNetworkReachabilityStatusUnknown          = -1,
    BMNetworkReachabilityStatusNotReachable     = 0,
    BMNetworkReachabilityStatusReachableViaWWAN = 1,
    BMNetworkReachabilityStatusReachableViaWiFi = 2,
};

NS_ASSUME_NONNULL_BEGIN

/**
 * @class BMNetworkReachabilityManager
 */
@interface BMNetworkReachabilityManager : NSObject

/**
 * @property networkReachabilityStatus
 */
@property (readonly, nonatomic, assign) BMNetworkReachabilityStatus networkReachabilityStatus;

/**
 * @property reachable
 */
@property (readonly, nonatomic, assign, getter = isReachable) BOOL reachable;

/**
 * @property reachableViaWWAN
 */
@property (readonly, nonatomic, assign, getter = isReachableViaWWAN) BOOL reachableViaWWAN;

/**
 * @property reachableViaWiFi
 */
@property (readonly, nonatomic, assign, getter = isReachableViaWiFi) BOOL reachableViaWiFi;

/**
 * Creates and returns a 'BMNetworkReachabilityManager' object
 */
+ (instancetype)sharedManager;

/**
 * Creates and returns a 'BMNetworkReachabilityManager' object
 */
+ (instancetype)manager;

/**
 * Creates and returns a 'BMNetworkReachabilityManager' object
 */
+ (instancetype)managerForDomain:(NSString *)domain;

/**
 * Creates and returns a 'BMNetworkReachabilityManager' object
 */
+ (instancetype)managerForAddress:(const void *)address;

/**
 * Creates and returns a 'BMNetworkReachabilityManager' object
 */
- (instancetype)initWithReachability:(SCNetworkReachabilityRef
                                      )reachability NS_DESIGNATED_INITIALIZER;

/**
 * @method startMonitoring
 */
- (void)startMonitoring;

/**
 * @method stopMonitoring
 */
- (void)stopMonitoring;

/**
 * @method localizedNetworkReachabilityStatusString
 */
- (NSString *)localizedNetworkReachabilityStatusString;

/**
 * @method setReachabilityStatusChangeBlock:
 */
- (void)setReachabilityStatusChangeBlock:(nullable
                                          void (^)(BMNetworkReachabilityStatus status))block;

@end

NS_ASSUME_NONNULL_END

#endif
