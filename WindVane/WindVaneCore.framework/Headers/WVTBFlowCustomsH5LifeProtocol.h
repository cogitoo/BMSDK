//
//  WVTBFlowCustomsH5LifeProtocol.h
//  TBExtension
//
//  Created by 郑祯 on 2020/3/27.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/**
 * 对接 TBFlowCustoms 类的 H5 生命周期协议。
 */
@protocol WVTBFlowCustomsH5LifeProtocol <NSObject>

@required

/**
 * webview 进行重定向。
 *
 * @param originalUrl    发生重定向的 URL。
 * @param destinationUrl 重定向后的目标 URL。
 */
- (void)webViewDidRedirectFromOriginalURL:(NSString *)originalUrl toDestinationURL:(NSString *)destinationUrl;

/**
 * webview 加载完成。
 *
 * @param url 当前的 URL。
 */
- (void)webViewDidFinishLoad:(NSString *)url;

@end

NS_ASSUME_NONNULL_END
