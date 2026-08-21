/*
* WVCommonUtil.h
*
* Created by WindVane.
* Copyright (c) 2019年 阿里巴巴-淘宝技术部. All rights reserved.
*/

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

/**
 返回指定对象、指定属性的 KeyPath。
 */
#define wvkeypath(OBJ, PATH) (((void)(NO && ((void) ({                   \
	_Pragma("clang diagnostic push")                                     \
	_Pragma("clang diagnostic ignored \"-Wunguarded-availability-new\"") \
	OBJ.PATH;                                                            \
	_Pragma("clang diagnostic pop")                                      \
}), NO)), #PATH))
// 将多行字面量转换为 NSString *，圆括号必须匹配。
#define wvLiteral2NSString(...) @ #__VA_ARGS__

/**
 WindVane 的核心工具类。
 */
@interface WVCoreUtil : NSObject

/**
 检查指定的字符串是否是空字符串或 nil。
 */
+ (BOOL)isBlank:(NSString * _Nullable)string;

/**
 返回指定字符串的 MD5。
 */
+ (NSString * _Nullable)md5:(NSString * _Nullable)string;

/**
 寻找与指定 ViewController 相关的顶层 ViewController。

 @return 顶层 ViewController。
 */
+ (UIViewController * _Nullable)getTopViewController:(UIViewController * _Nullable)viewController;

#pragma mark - File

/**
 返回 WindVane 配置目录 Documents/wvapp/config。
 */
+ (NSString * _Nonnull)getConfigPath;

/**
 返回 WindVane 缓存目录 /Library/Caches/WindVane。
 */
+ (NSString * _Nonnull)getCachesPath;

/**
 创建指定路径的文件夹。

 @param path  要创建的文件夹路径。
 @param error 创建文件夹的错误信息。

 @return 是否成功创建文件夹。
 */
+ (BOOL)createFolder:(NSString * _Nonnull)path error:(NSError * _Nullable * _Nullable)error;

/**
 读取指定资源的内容。
 */
+ (NSString * _Nullable)readResource:(NSString * _Nonnull)name ofType:(NSString * _Nullable)ext;

@end
