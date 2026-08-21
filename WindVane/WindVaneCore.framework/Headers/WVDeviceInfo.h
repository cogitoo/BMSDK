//
//  WVDeviceInfo.h
//  Core
//
//  Created by 郑祯 on 2020/2/1.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

/**
 * 判断当前设备是否是 iPad。
 */
NS_INLINE BOOL deviceModelIsIPad() {
	return [[[UIDevice currentDevice] model] isEqualToString:@"iPad"];
}
