//
//  define.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/16.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#ifndef RiverLogger_define_h
#define RiverLogger_define_h

#define VISIBLE __attribute__((visibility("default")))

/**
 日志级别。
 */
typedef enum RVLLevel : int {
	RVLLevelOff = 0,    // 关闭日志。
	RVLLevelError = 1,  // 错误日志。
	RVLLevelWarn = 2,   // 警告日志。
	RVLLevelInfo = 3,   // 信息日志。
	RVLLevelDebug = 4,  // 调试日志。
	RVLLevelVerbose = 5 // 冗余日志。
} RVLLevel;

/**
 表示自 1970-01-01 00:00:00 UTC 以来的毫秒数。
 */
typedef double RVLMillisecondTime;

/**
 表示时钟的时间点（毫秒计时）。
 */
typedef double RVLClockTime;

#ifdef __cplusplus
extern "C" {
#endif

/**
 返回 1970-01-01 00:00:00 UTC 以来的毫秒数。
 */
VISIBLE RVLMillisecondTime RVLCurrentTime(void);

/**
 返回当前的时钟时间点（毫秒计时）。
 */
VISIBLE RVLClockTime RVLCurrentClock(void);

/**
 返回下一个全局 ID，总是从 1 开始递增。
 */
VISIBLE unsigned long long RVLNextUniqueID(void);

#ifdef __cplusplus
}
#endif

#endif /* RiverLogger_define_h */
