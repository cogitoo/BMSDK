//
//  BMImageUpload.h
//  BMWebContainer
//
//  Created by RongHeng on 2023/1/30.
//

#import <Foundation/Foundation.h>
@class UIImage;

// success 上传是否成功   image 上传的图片（用于上传成功后做对比）   imageKey 上传成功后图片的唯一Key(用于获取图片)  error 上传图片错误
typedef void(^BMWCUploadImageHandler) (BOOL success, UIImage * _Nullable image, NSString * _Nullable imageKey, NSError * _Nullable error);

NS_ASSUME_NONNULL_BEGIN

@interface BMImageUploadManager : NSObject

/// 配置图片上传参数，参数必传
+ (void)configureAppParams:(NSDictionary *)jsonParams;

/// 上传图片
/// @param image 图片数据
/// @param competion 上传完成回调
//+ (BOOL)uploadImage:(UIImage *)image competion:(BMWCUploadImageHandler)competion;

@end

NS_ASSUME_NONNULL_END
