//
//  BMWCChargeDelegate.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/7/7.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN
/// BMWC 网络环境
typedef enum : NSUInteger {
    // userToken过期
    BMWCChargeTokenExpiredTypeUserToken = 1,
    // tspToken过期
    BMWCChargeTokenExpiredTypeTSPToken = 2,

} BMWCChargeTokenExpiredType;

@protocol BMWCChargeDelegate <NSObject>
// H5页面的请求token失效时的回调通知
- (void)banmaWebContainerTokenExpired:(BMWCChargeTokenExpiredType)tokenExpiredType;
@end

NS_ASSUME_NONNULL_END
