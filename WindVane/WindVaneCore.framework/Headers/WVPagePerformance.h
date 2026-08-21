/*
 * WVPagePerformance.h
 *
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <RiverLogger/RiverLogger.h>

/**
 页面的性能信息。
 */
@interface WVPagePerformance : NSObject

/**
 [维度]页面 URL。
 */
@property (nonatomic, copy, nullable) NSString * url;

/**
 [维度]是否包含 WebView 初始化时长。
 */
@property (nonatomic, assign) BOOL hasInit;

/**
 [指标]WebView 的初始化时长。
 */
@property (nonatomic, assign) double initTime;

/**
 [维度]页面是否正常完成加载。
 */
@property (nonatomic, assign) BOOL isFinished;

/**
 [维度]资源的状态码。
 */
@property (nonatomic, copy, nullable) NSString * statusCode;

/**
 [维度]资源的来源。
 */
@property (nonatomic, copy, nullable) NSString * via;

/**
 [维度]Package App 应用名称。
 */
@property (nonatomic, copy, nullable) NSString * pkgName;

/**
 [维度]Package App 应用 seq。
 */
@property (nonatomic, copy, nullable) NSString * pkgSeq;

/**
 [指标]页面的 DOMContentLoaded 时长。
 */
@property (nonatomic, assign) double domLoad;

/**
 [指标]页面加载时间。
 */
@property (nonatomic, assign) double pageLoad;

/**
 [维度]是否包含 window.performance.timing 数据。
 */
@property (nonatomic, assign) BOOL containsTiming;

/**
 [指标]流程开始的时间，window.performance.timing navigationStart。
 */
@property (nonatomic, assign) double ngs;

/**
 [指标]准备发送请求的时间，window.performance.timing fetchStart - navigationStart。
 */
@property (nonatomic, assign) double fts;

/**
 [指标]请求开始时间，window.performance.timing requestStart - navigationStart。
 */
@property (nonatomic, assign) double req;

/**
 [指标]响应开始时间，window.performance.timing responseStart - navigationStart。
 */
@property (nonatomic, assign) double rps;

/**
 [指标]响应结束时间，window.performance.timing responseEnd - navigationStart。
 */
@property (nonatomic, assign) double rpe;

/**
 [指标]DomLoading 时间，window.performance.timing domLoading - navigationStart。
 */
@property (nonatomic, assign) double dl;

/**
 [指标]DomContentLoaded 时间，window.performance timing.domContentLoadedEventStart - navigationStart。
 */
@property (nonatomic, assign) double dcl;

/**
 [指标]DomContentLoaded 时间，window.performance timing.domContentLoadedEventEnd - navigationStart。
 */
@property (nonatomic, assign) double dce;

/**
 [指标]LoadEventStart 时间，window.performance timing.loadEventStart - navigationStart。
 */
@property (nonatomic, assign) double les;

/**
 [指标]LoadEventEnd 时间，window.performance timing.loadEventEnd - navigationStart。
 */
@property (nonatomic, assign) double lee;

/**
 页面的状态码值。
 */
@property (nonatomic, assign) NSInteger statusCodeInteger;

/**
 返回当前状态码是否表示页面成功加载。
 */
- (BOOL)isStatusSuccess;

@end
