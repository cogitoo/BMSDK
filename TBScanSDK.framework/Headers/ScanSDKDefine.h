//
//  ScanSDKDefine.h
//  TBScanSDK
//
//  Created by satyso on 2017/10/17.
//  Copyright © 2017年 Taobao.com. All rights reserved.
//

#ifndef ScanSDKDefine_h
#define ScanSDKDefine_h

#ifdef __OBJC__
#import <Foundation/Foundation.h>
#endif

#import <TBDecodeSDK/tbItf.h>

#if defined(__cplusplus)
#define TBScanSDK_EXPORT extern "C"
#else
#define TBScanSDK_EXPORT extern
#endif

// 扫描到结果后会停止扫描等待接入方处理，如果处理方式是跳出扫码界面则返回时可以继续扫，如果没有跳出扫码界面、处理完成后想要继续扫码，就可以发这个通知
extern NSString* TBScanContinueNotification;
// 扫码摄像头start通知
extern NSString* TBScanCameraDidStartNotification;
// 扫码摄像头stop通知
extern NSString* TBScanCameraDidStopNotification;

typedef enum : NSUInteger {
    TorchState_On = 1,//闪光灯开
    TorchState_Off,//闪光灯关闭
    TorchState_Disable,//没有闪光灯（ipad,ipod）
} TorchState;// 闪光灯状态

// 扫码SDK会弹出的UIAlertView的tag
typedef enum : NSUInteger {
    AlertType_LocalPhoto = 1688,
    AlertType_CameraDisable,
} AlertType;

typedef enum : NSUInteger {
    ScanType_Null = 0,
    ScanType_GoodsBarcode = EAN13|EAN8|UPCA|UPCE|EAN14,//商品条码
    ScanType_FASTMAIL = CODE39|CODE128,//快递单条码
    ScanType_PrivateBarCode_ITF = ITF,//水电煤条码
    ScanType_Barcode = ScanType_GoodsBarcode|ScanType_FASTMAIL|ScanType_PrivateBarCode_ITF,//商品条码+快递单条码+水电煤条码
    ScanType_QRCode = QRCODE,//二维码
    ScanType_DATAMATRIX = DATAMATRIX,//彩票 DM 码
    ScanType_PDF417 = PDF417, // PDF417码(较慢)
    ScanType_LOTTERY = ScanType_DATAMATRIX|ScanType_PDF417, /// 彩票码
    ScanType_GEN3 = GEN3,//视觉码-三代码
    ScanType_ARCode = APCODE,//AR个性码
    ScanType_All_Code = ScanType_Barcode|ScanType_QRCode|ScanType_DATAMATRIX|ScanType_GEN3, //商品条码+快递单条码+水电煤条码+二维码+彩票dm二维码  。老版本的类型，逐渐废弃，不推荐使用
    ScanType_Default_Code = ScanType_Barcode|ScanType_QRCode|ScanType_GEN3, /// 各种类型条码加二维码，推荐使用
    ScanType_ALIPAY_Code = ScanType_Default_Code|ScanType_LOTTERY|ScanType_ARCode, // 支付宝主入口支持的类型
    ScanType_Net_Logo = HYSDK_NET_LOGO,//海报识别
    ScanType_CLOTHES = HYSDK_RESERVED1,//扫衣服
    ScanType_OCR = HYSDK_RESERVED2,//OCR
    ScanType_OtherReserved3 = HYSDK_RESERVED3,//预留
    ScanType_OtherReserved4 = HYSDK_RESERVED4,//预留
    ScanType_OtherReserved5 = HYSDK_RESERVED5,//预留
    ScanType_OtherReserved6 = HYSDK_RESERVED6,//预留
    ScanType_OtherReserved7 = HYSDK_RESERVED7,//预留
} ScanType;

//userTrack: 回调key
//内存警告
#define kScanUserTrack_DidReceiveMemoryWarning          @"didReceiveMemoryWarning"
//device 申请失败，硬件异常
#define kScanUserTrack_CameraSetupFail_device           @"cameraSetupFail_device"
//videoInput 申请失败，硬件异常
#define kScanUserTrack_CameraSetupFail_videoInput       @"cameraSetupFail_videoInput"
//videoInputAdd 失败，硬件异常
#define kScanUserTrack_CameraSetupFail_videoInputAdd    @"cameraSetupFail_videoInputAdd"
//dataOutputAdd 失败，硬件异常
#define kScanUserTrack_CameraSetupFail_dataOutputAdd    @"cameraSetupFail_dataOutput"
//预览失败，内存不足
#define kScanUserTrack_CameraSetupFail_nilPreviewLayer  @"cameraSetupFail_nilPreviewLayer"
//相机无权限
#define kScanUserTrack_CameraUnauthorized               @"Button-cameraUnauthorized"
//闪光灯点击
#define kScanUserTrack_OnTorch                          @"huoyansdk_main_torch"
//相册无权限
#define kScanUserTrack_PhotoLibraryUnauthorized         @"Button-photoLibraryUnauthorized"
//扫描图片
#define kScanUserTrack_Choosepic                        @"Button-choosepic"
//图片扫描失败
#define kScanUserTrack_ScanPicFail                      @"Button-scanPicFail"
//双击缩放
#define kScanUserTrack_ZoomDoubleTap                    @"Button-zoomDoubleTap"
//pinch缩放
#define kScanUserTrack_ZoomPinch                        @"Button-zoomPinch"
//自动缩放
#define kScanUserTrack_AutoZoom                         @"Button-autoZoom"

//userTrack:args:回调
//识别出二维码
#define kScanUserTrack_Recognize                        @"Button-HuoyanRecognize"
#define kScanUserTrack_Recognize_TotalTime              @"totalTime"//开始扫描到结束流程总耗时ms
#define kScanUserTrack_Recognize_Count                  @"count"//期间解析总帧数
#define kScanUserTrack_Recognize_Time                   @"time"//识别出结果的帧解析耗时

//摄像头启动
#define kScanUserTrack_InitCamera                       @"Button-InitCamera"
#define kScanUserTrack_InitCamera_Time                  @"time"// 启动耗时


#endif /* ScanSDKDefine_h */
