/*
 * NSData+WVUtility.h
 * 
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>

@interface NSData (WVUtility)

#pragma mark - 已废弃，预计于 2021.05.01 移除

/**
 * 从指定 Base64 编码字符串返回 NSData。
 */
+ (NSData *)wvDataWithBase64EncodedString:(NSString *)string DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [NSData initWithBase64EncodedString:options:] 方法");

/**
 * 返回使用 Base64 编码后的字符串，允许指定换行宽度。
 */
- (NSString *)wvBase64EncodedStringWithWrapWidth:(NSUInteger)wrapWidth DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [NSData base64EncodedStringWithOptions:] 方法");

/**
 * 返回使用 Base64 编码后的字符串。
 */
- (NSString *)wvBase64EncodedString DEPRECATED_MSG_ATTRIBUTE("已废弃，请替换为 [NSData base64EncodedStringWithOptions:] 方法");

#pragma mark - MD5

/**
 * 返回当前数据的 MD5 结果。
 */
- (NSString *)wvMD5 DEPRECATED_ATTRIBUTE;

@end
