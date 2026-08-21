/*
 * WindVaneJSBridgeCore.h
 *  
 * Created by WindVane.
 * Copyright (c) 2014年 阿里巴巴-无线事业部. All rights reserved.
 */

#import <WindVaneCore/WVBridgeProtocol.h>
#import <Foundation/Foundation.h>

/*************************************************************************************
 * 请移步 <WindmillBridge/WMBridgeProtocol.h>
 * 这里的用法是准备废弃的，请总是使用 WMBridgeHandler
*************************************************************************************/

typedef void (^WVJSBridgeHandler)(NSDictionary * params, WMBridgeCallback callback, UIView<WVWebViewBasicProtocol> * webview, UIViewController * viewController);
typedef void (^WVPrivateJSBridgeHandler)(NSDictionary * params, WMBridgeCallback callback);
typedef void (^WVJSBHandler)(NSString * data, WMBridgeCallback wvJSBResponseCallback, UIViewController * sourceViewController, UIView<WVWebViewBasicProtocol> * webView);
typedef void (^WVPrivateJSBHandler)(NSString * data, WMBridgeCallback wvJSBResponseCallback);
typedef void (^WVJSBResetHandler)(UIViewController * sourceViewController, UIView<WVWebViewBasicProtocol> * webView);
typedef void (^WVJSBDeallocHandler)(UIViewController * sourceViewController, UIView<WVWebViewBasicProtocol> * webView);
