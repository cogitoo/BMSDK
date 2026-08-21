//
//  BMWCSendDataProtocol.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/10/9.
//

#import <Foundation/Foundation.h>

typedef void (^BMWCSendDataHandler)(int code,NSString *message);//支付结果回调 code 200:支付成功  -1:支付失败   1:支付取消

@protocol BMWCSendDataProtocol <NSObject>

/// 去支付
/// - Parameters:
///   - payParameter: 支付参数json字符串
///   - callBack: 支付结果回调，BMWCSendDataHandler，  code 200:支付成功  -1:支付失败   1:支付取消
- (void)toPay:(NSString *)payParameter callback:(BMWCSendDataHandler)callBack;



/// 发送到车
/// - Parameters:
///   - parameter: 发送到车的参数，json字符串
///   - callBack: 结果回调，BMWCSendDataHandler，  code 200:成功 ， 其他失败
- (void)sendToCar:(NSString *)parameter callback:(BMWCSendDataHandler)callBack;


/// 获取车辆状态
/// - Parameters:
///   - parameter: 获取车辆状态的参数，json字符串
///   - callBack: 结果回调，BMWCSendDataHandler，  code 200:成功 ， 其他失败
- (void)getCarStatus:(NSString *)parameter callback:(BMWCSendDataHandler)callBack;

/// 设置默认车辆
/// - Parameters:
///   - parameter: 设置默认车辆参数，json字符串
///   - callBack: 结果回调，BMWCSendDataHandler，  code 200:成功 ， 其他失败
- (void)setDefaultCar:(NSString *)parameter callback:(BMWCSendDataHandler)callBack;

@end
