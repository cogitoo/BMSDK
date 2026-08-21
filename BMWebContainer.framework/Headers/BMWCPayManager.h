//
//  BMWCPayManager.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/6/13.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <WindVaneBasic/WindVaneBasic.h>
@protocol BMWCPayManagerResultDelegate <NSObject>
//- (void)payManagerDidReceiveResult:(NSDictionary *_Nullable)dict;
- (void)payManagerResultWithSuccess:(BOOL)isSuccess dict:(NSDictionary *_Nullable)dict;
@end

NS_ASSUME_NONNULL_BEGIN
typedef void(^BMWCPayManagerCompletionBlock)(NSDictionary *resultDic);

@interface BMWCPayManager : NSObject

/// 宿主app的scheme
@property (nonatomic, readonly) NSString *appScheme;



/// 支付结果回调代理
@property (nonatomic, weak) id<BMWCPayManagerResultDelegate> delegate;

@property (nonatomic, strong) id<WMBridgeCallbackContext> __nullable context;

+ (BMWCPayManager *)sharedManager;


//（此接口由BMCharge调用，宿主方无需关注）
- (void)openBanmaPay:(NSString *)url params:(NSDictionary *)jsonParams viewController:(UIViewController *)viewController;



/// 去支付宝支付（此接口由BMCharge调用，宿主方无需关注）
/// - Parameters:
///   - payStr: 支付Str
///  使用BMWCPayManagerResultDelegate的payManagerResultWithSuccess:统一给出支付结果
- (void)openBanmaAlipay:(NSString *)payStr;


/// 用于配置支付宝支付后跳转会宿主app的scheme （此接口由BMCharge调用，宿主方无需关注）
/// - Parameter scheme: info.plist文件中配置的scheme
- (void)banmaConfigScheme:(NSString *)scheme;


///  处理支付宝app支付后跳回商户app携带的支付结果Url
/// - Parameters:
///   - url: 支付宝app返回的支付结果url
///   - completionBlock: 支付结果回调 为nil时默认使用支付接口的completionBlock
- (void)banmaOpenURL:(NSURL *)url  standbyCallback:(BMWCPayManagerCompletionBlock)completionBlock;



/// 处理支付结果（通知代理）
/// - Parameter aliDict: 支付包回调的参数
- (void)handlePayResultWithAlipayParam:(NSDictionary *)aliDict;

/// 处理支付结果（通知代理）
/// - Parameter aliDict: 斑马支付回调的参数
- (void)handlePayResultWithBanmaPayParam:(NSDictionary *)banmaDic;

@end

NS_ASSUME_NONNULL_END
