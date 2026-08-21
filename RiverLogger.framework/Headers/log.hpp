//
//  log.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/17.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#if defined __cplusplus

#ifndef RiverLogger_log_hpp
#define RiverLogger_log_hpp

#ifdef __APPLE__

#include <RiverLogger/define.h>
#include <RiverLogger/log_builder.hpp>

#else

#include "define.h"
#include "log_builder.hpp"

#endif /* __APPLE__ */

#include <string>

namespace RiverLogger {

	/**
	 用于构造结构化日志，最后请通过调用 done() 方法立即发出日志。
	 具体日志结构可以参见 https://yuque.antfin-inc.com/cross_platform/dwrts1/oxtefg#KzTDQ
	 */
	class VISIBLE Log {
	public:
		/**
		 返回具有指定的日志级别和模块名的结构化日志构造器。
		 
		 @param level 日志级别
		 @param module 日志模块
		 */
		static LogBuilder build(RVLLevel level, const std::string & module);

		/**
		 输出指定级别的日志，建议优先使用 build 方法构造标准格式的日志。
		 
		 @param level 日志级别
		 @param module 日志模块
		 @param message 日志消息
		 */
		static void log(RVLLevel level, const std::string & module, const std::string & message);
	};
	
	/**
	 生成 {prefix}_{uniqueID} 格式的全局唯一 ID。这里采用全局自增的 ID，而非 prefix 独立的 ID。
	 */
	std::string RVLGenerateID(const std::string & prefix);

} // namespace RiverLogger

#endif /* RiverLogger_log_hpp */

#endif /* __cplusplus */
