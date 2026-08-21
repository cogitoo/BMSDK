/*
 * WVBasicConstant.h
 * 
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>

#pragma mark - Constant

// 时间常量，单位是秒。
FOUNDATION_EXPORT const NSTimeInterval WVMinite;
FOUNDATION_EXPORT const NSTimeInterval WVHour;
FOUNDATION_EXPORT const NSTimeInterval WVDay;
FOUNDATION_EXPORT const NSTimeInterval WVWeek;

// 磁盘空间常量，单位是 byte。
FOUNDATION_EXPORT const double WVKilobytes;
FOUNDATION_EXPORT const double WVMegabytes;
FOUNDATION_EXPORT const double WVGigabytes;

#pragma mark JS Event

// App 激活的 JS 事件名称。
FOUNDATION_EXPORT NSString * _Nonnull const WVEventAppActive;
// App 退到后台的 JS 事件名称。
FOUNDATION_EXPORT NSString * _Nonnull const WVEventAppBackground;
// 页面无限滚动的 JS 事件名称。
FOUNDATION_EXPORT NSString * _Nonnull const WVEventPageInfiniteScroll;
