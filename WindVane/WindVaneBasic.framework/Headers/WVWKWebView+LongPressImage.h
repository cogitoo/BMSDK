//
//  WVWKWebView+LongPressImage.h
//  Basic
//
//  Created by lianyu on 2020/10/28.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <WindVaneCore/WindVaneCore.h>

/**
 为 WVWKWebView 增加长按保存图片的功能。
 */
@interface WVWKWebView (LongPressImage)

/**
 是否开启长按保存图片，默认为 YES
 */
@property (nonatomic, assign, getter=isOpenLongPressSaveImage) BOOL openLongPressSaveImage;

@end
