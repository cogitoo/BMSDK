/*
 * NSArray+WVUtility.h
 * 
 * Created by WindVane.
 * Copyright (c) 2017年 阿里巴巴-淘宝技术部. All rights reserved.
 */

#import <Foundation/Foundation.h>

/**
 * 包含 NSArray 的扩展方法。
 */
@interface NSArray (WVUtility)

/**
 * 安全的返回指定索引的元素。
 *
 * @param index 要获取元素的索引。
 *
 * @return 指定索引的元素，如果索引超出了数组的范围，则为 nil。
 */
- (id)wvSafeObjectAtIndex:(NSUInteger)index;

@end
