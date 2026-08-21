//
//  BMWCChargeManager.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/6/29.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import "BMWCChargeDelegate.h"
#import "BMWCSendDataProtocol.h"

NS_ASSUME_NONNULL_BEGIN

typedef void(^BMWCChargeNoSecretBlock)(BOOL success, NSInteger code, NSError *_Nullable error);
typedef void(^BMWCChargeNoSecretStatusBlock)(BOOL success,NSError *_Nullable error);
typedef void(^BMWCChargePayCallBack)(BOOL success, NSError * _Nullable error);
typedef void(^BMWCChargeExecuteCallBack)(NSDictionary * _Nullable response, NSError * _Nullable error);

typedef NS_ENUM(NSUInteger, BMWCChargeSignErrCode) {
    /// 签约成功
    BMWCChargeSignErrCodeSuccess = 100,
    /// 无法打开支付宝
    BMWCChargeSignErrCodeOpenFail = 101,
    /// 未签约
    BMWCChargeSignErrCodeSignFail = 102,
};

typedef NS_ENUM(NSUInteger, BMWCChargeErrCode) {
    /// 服务端错误（表示充电服务端返回的错误，详细解释需要查看NSError的UserInfo.result下的err_code和err_message字段定位具体原因，参考充电服务端提供的接口文档）
    BMWCChargeErrCodeBizError = 500,
    /// SDK本地错误（一般在调试阶段会解决：如服签名错误，网关错误等）
    BMWCChargeErrCodeNetwork = 400
};


@interface BMWCChargeManager : NSObject

+ (instancetype)shareManager;

// BMWCChargeManager的代理，用于通知调用方H5页面token过期等
@property (nonatomic, weak) id<BMWCChargeDelegate> delegate;


// BMWCChargeManager的发送数据代理，用于给宿主app发起支付，调用发送到车等接口
@property (nonatomic, weak) id<BMWCSendDataProtocol> sendDataHandler;

#pragma mark - 请求充电服务端接口

/// 根据用户入参进行接口路由
/// @param apiName 请求路由的接口名称
/// @param requestParam  业务参数
- (void)executeApi:(NSString *)apiName
      requestParam:(NSString *)requestParam
          callBack:(BMWCChargeExecuteCallBack)callBack;



/// 签署支付宝免密支付
- (void)signNoSecretPay:(BMWCChargeNoSecretBlock)callBack;

/// 查询签署支付宝免密支付状态
- (void)getSignNoSecretPayStatus:(BMWCChargeNoSecretStatusBlock)callBack;

/// 去支付
/// - Parameters:
///   - orderID: 订单号
///   - currentViewController: 当前所在控制器
///   - appScheme: 宿主应用的scheme（用于支付宝app跳转回宿主应用，具体可以参考支付宝SDK官方文档：https://opendocs.alipay.com/open/204/105295?pathHash=8cf05d19&ref=api）
///   - callBack: 支付回调结果
- (void)payWithOrderID:(NSString *)orderID
              currentViewController:(UIViewController *)currentViewController
                   appScheme:(NSString *)appScheme
                    callBack:(BMWCChargePayCallBack)callBack;


/// 使用自定的appid打开网页
/// @param appID 充电服务端定义的网页标识
/// @param url 需要跳转的URL链接
/// @param jsonParams 需要的业务参数
/// @param viewController 当前控制器
- (void)openWebAppWithID:(NSString *)appID url:(NSString *)url params:(nullable NSDictionary *)jsonParams fromViewController:(UIViewController *)viewController;

/// 通过本地html文件路径打开web页面(测试使用)
/// @param htmlPath html文件路径
/// @param jsonParams 业务参数
/// @param viewController 当前控制器
- (void)openWebAppWithHTML:(NSString *)htmlPath params:(NSDictionary *)jsonParams fromViewController:(UIViewController *)viewController;

@end

NS_ASSUME_NONNULL_END
