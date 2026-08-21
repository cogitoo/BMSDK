//
//  WVCrashReporterExt.h
//  Core
//
//  Created by lianyu on 2020/8/3.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>

/**
 提供在发生 Crash 时上报额外 Crash 信息的能力。
 */
@protocol WVCrashReporterExtProtocol <NSObject>

@optional

/**
 注册指定的额外信息提供者，用于在 Crash 等场景下提供额外的信息。
 使用前需要先检查是否实现。
 */
+ (void)appendAdditionalInformation:(NSDictionary * _Nullable (^_Nonnull)(void))handler;

@end

/**
 提供在发生 Crash 时上报额外 Crash 信息的能力。
 由 TBExtension/WVCrashReporterImpl 实现
 */
@interface WVCrashReporterExt : NSObject <WVCrashReporterExtProtocol>
@end
