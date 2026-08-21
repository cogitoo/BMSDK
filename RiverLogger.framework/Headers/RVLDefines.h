//
//  RVLDefines.h
//  RiverLogger
//
//  Created by lianyu on 2020/3/6.
//  Copyright © 2020 Triver. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <RiverLogger/define.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 返回指定日志级别的字符串。
 */
NSString * _Nonnull RVLGetLevelString(RVLLevel logLevel);

#ifdef __cplusplus
}
#endif
