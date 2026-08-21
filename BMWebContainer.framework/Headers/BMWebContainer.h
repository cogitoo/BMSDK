//
//  BMWebContainer.h
//  BMWebContainer
//
//  Created by RongHeng on 2022/12/8.
//

#import <Foundation/Foundation.h>
#import "BMWebApi.h"
#import "WindVane.h"
#import "BMWCChargeConfig.h"

#pragma mark - 类型定义
@class WMBridge;
@class WMBridgeDynamic;

typedef WMBridge BMWCBridge;
typedef WMBridgeDynamic BMWCBridgeDynamic;
typedef WMBridgeHandler BMWCBridgeHandler;



/// BMWC UI风格
typedef enum : NSUInteger {
    // 飞凡
    BMWCStyleRAMARK = 101,
    // 荣威
    BMWCStyleROEWE = 102,
    // 荣威权益
    BMWCStyleROEWERight = 103,
    // 奇瑞
    BMWCStyleCHERY = 104,

} BMWCOemUIStyle;

@interface BMWebContainer : NSObject

#pragma mark - 生命周期
/// 初始化SDK，在使用H5容器前初始化
+ (void)InitieSDK;

///// 切换网络环境，默认正式环境。需在初始化SDK前调用
+ (void)switchEnvironment:(BMWCNetworkEnvironment)environment;

#pragma mark - 打开WebApp



/// 通过url 打开Web页面
/// @param url 要打开的url
/// @param jsonParams 业务参数
/// @param viewController 当前控制器（从哪个控制器跳转，此跳转通过模态视图实现，此处传入的控制器将作为presentModalViewController的调用者）
+ (void)openWebAppWithURL:(NSString *)url params:(NSDictionary *)jsonParams fromViewController:(UIViewController *)viewController;


/// 打开指定url
/// @param appURL 要打开的url
/// @param title 要打开控制器title
/// @param jsonParams 注入的参数
/// @param viewController 当前控制器
/// @param style webview的风格
/// @param animated 是否开启动画
+ (void)openWebAppWithURL:(NSString *)appURL title:(NSString *)title params:(NSDictionary *)jsonParams fromViewController:(UIViewController *)viewController uiStyle:(BMWCOemUIStyle)style animated:(BOOL)animated;


#pragma mark - 测试使用

/// 通过本地html文件路径打开web页面
/// @param htmlPath html文件路径
/// @param jsonParams 业务参数
/// @param viewController 当前控制器
+ (void)openWebAppWithHTML:(NSString *)htmlPath params:(NSDictionary *)jsonParams fromViewController:(UIViewController *)viewController;


// 打开错误页
+ (void)openWebAppError:(NSError *)error uiStyle:(BMWCOemUIStyle)style fromViewController:(UIViewController *)viewController;

+ (void)presentWebAppWithID:(NSString *)appID params:(NSDictionary *)jsonParams uiStyle:(BMWCOemUIStyle)style fromViewController:(UIViewController *)viewController ;

@end

