/*
 * WVLog.h
 * 
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <WindVaneCore/WVUserConfig.h>
#import <Foundation/Foundation.h>
#import <RiverLogger/RiverLogger.h>

#pragma mark - WindVane Modules

// WindVane 模块名称。
typedef NS_ENUM(NSInteger, WVModuleName) {
	WVModuleCore,       // Core 模块。
	WVModuleConfig,     // Core 模块的配置功能。
	WVModuleBridge,     // Bridge 模块。
	WVModuleBasic,      // Basic 模块。
	WVModuleAPI,        // API 模块。
	WVModuleTBExt,      // TBExtension 模块。
	WVModuleJS,         // JS 模块。
	WVModuleNoName,     // 无模块名称。
	WVModuleExtra,      // 额外模块。
};

#pragma mark - WVLog

/**
 * WindVane 的日志类。
 */
@interface WVLog : NSObject

/**
 * 检查指定级别的日志是否可以输出。
 * 一般情况下无需调用此方法，仅当需要做复杂的日志拼接时使用。
 *
 * @param level 要检查的日志级别。
 *
 * @return 如果可以输出，则为 YES；否则为 NO。
 */
+ (BOOL)checkLogLevel:(RVLLevel)level;

+ (void)registerExternalLog:(id)externalLog DEPRECATED_MSG_ATTRIBUTE("请直接使用 [RVLLog registerExternalLog:] 方法");
+ (id)registeredExternalLog DEPRECATED_MSG_ATTRIBUTE("已废弃");

@end

#pragma mark - WVLog Globacl Functions

#ifdef __cplusplus
extern "C" {
#endif

/**
 * 输出 Error 日志。
 */
void WVLogError(WVModuleName module, NSString * format, ...) NS_FORMAT_FUNCTION(2, 3);

/**
 * 输出 Warn 日志。
 */
void WVLogWarn(WVModuleName module, NSString * format, ...) NS_FORMAT_FUNCTION(2, 3);

/**
 * 输出 Info 日志。
 */
void WVLogInfo(WVModuleName module, NSString * format, ...) NS_FORMAT_FUNCTION(2, 3);

/**
 * 输出 Debug 日志。
 */
void WVLogDebug(WVModuleName module, NSString * format, ...) NS_FORMAT_FUNCTION(2, 3);

/**
 * 输出 Verbose 日志。
 */
void WVLogVerbose(WVModuleName module, NSString * format, ...) NS_FORMAT_FUNCTION(2, 3);

#ifdef __cplusplus
}
#endif
