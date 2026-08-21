/*
 * WVBridgeDelegate.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>
#import <WindmillBridge/WindmillBridge.h>

/**
 一般使用此值作为回调状态码的键。
 */
//#define MSG_RESULT_CODE_NAME @"ret"

/**
 * WVBridge 调用方需要实现的 Protocol，一般利用 Category 对现有环境进行扩展。
 * 需要做好非主线程调用的保护。
 */
DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 WMBridgeDelegate")
@protocol WVBridgeDelegate <NSObject, WMBridgeDelegate>
@end
