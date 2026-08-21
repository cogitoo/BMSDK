//
//  log_builder.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/16.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#if defined __cplusplus

#ifndef RiverLogger_log_builder_hpp
#define RiverLogger_log_builder_hpp

#ifdef __APPLE__

#include <RiverLogger/define.h>
#include <RiverLogger/json.hpp>

#else

#include "define.h"
#include "json.hpp"

#endif /* __APPLE__ */

#include <string>

namespace RiverLogger {

	template <typename, typename = void>
	struct has_mapped_type : std::false_type {};
	template <typename T>
	struct has_mapped_type<T, std::void_t<typename T::mapped_type>> : std::true_type {};

	/**
	 通过自定义 log_custom 方法，允许自定义日志方法。
	 namespace RiverLogger {
		namespace json {
			void log_custom(const T & value, LogBuilder & log);
		}
	 }
	 */
	class LogBuilder;

	template <typename T>
	auto __log_custom_helper(const T & value, LogBuilder & log) -> decltype(log_custom(value, log)) {
	}
	template <typename T, typename = void>
	struct is_log_custom : std::false_type {};
	template <typename T>
	struct is_log_custom<T, std::void_t<decltype(__log_custom_helper<T>)>> : std::true_type {};
	
	/**
	 用于构造结构化日志，最后请通过调用 done() 方法立即发出日志。
	 具体日志结构可以参见 https://yuque.antfin-inc.com/cross_platform/dwrts1/oxtefg#KzTDQ
	 */
	class VISIBLE LogBuilder {
	public:
		/**
	     使用指定的日志级别和模块名称初始化。
	     */
		LogBuilder(RVLLevel level, const std::string & module);
		LogBuilder(LogBuilder && builder);
		~LogBuilder();
		/**
		 修改日志的时间戳信息（为 1970 年 1 月 1 日距今的毫秒）。
		 */
		LogBuilder & timestamp(RVLMillisecondTime timestamp);
		/**
		 修改日志的级别。
		 */
		LogBuilder & level(RVLLevel level);
		/**
		 向日志中附加指定的事件和关联 ID。
		 */
		LogBuilder & event(const std::string & eventName, const std::string & id = "");
		/**
		 向日志中附加指定的父级标识符。
		 */
		LogBuilder & parentId(const std::string & parentId);
		/**
		 向日志中附加指定的错误信息，并确保日志级别为 RVLLevelWarn 或 RVLLevelError。
		 */
		LogBuilder & error(int errorCode, const std::string & errorMsg);
		/**
		 向日志中附加指定的错误信息，并确保日志级别为 RVLLevelWarn 或 RVLLevelError。
		 */
		LogBuilder & error(const std::string & errorCode, const std::string & errorMsg);
		/**
		 向日志中附加指定的键值作为额外信息。
		 */
		template <typename T>
		LogBuilder & append(const std::string & key, T value) {
			if (key.empty()) {
				return *this;
			} else {
				ext_.key(key);
				ext_.value(value);
				return *this;
			}
		}
		/**
		 向日志中附加指定 map 对象作为额外信息。
		 */
		template <typename T>
		typename std::enable_if<has_mapped_type<T>::value, LogBuilder &>::type append(const T & ext) {
			for (const std::pair<std::string, typename T::mapped_type> pair : ext) {
				append(pair.first, pair.second);
			}
			return *this;
		}
		/**
		 向日志中附加指定的自定义值。
		 */
		template <typename T>
		typename std::enable_if<is_log_custom<T>::value, LogBuilder &>::type append(const T & value) {
			log_custom(value, *this);
			return *this;
		}
		/**
		 向日志中附加指定的键值作为额外信息。这里认为值已经是格式化好的 JSON 字符串，不会再进行额外处理。
		 */
		LogBuilder & appendJSON(const std::string & key, const std::string & value);
		/**
		 立即输出日志。
		 */
		void done();

	private:
		// 日志的级别。
		RVLLevel level_;
		// 日志的模块。
		std::string module_;
		// 日志的关联 ID。
		std::string traceId_;
		// 日志的上一级关联 ID。
		std::string parentId_;
		// 事件的名称。
		std::string event_;
		// 事件的错误码。
		std::string errorCode_;
		// 事件的错误信息。
		std::string errorMsg_;
		// 事件实际发生的时间。
		RVLMillisecondTime timestamp_;
		// 日志的额外信息。
		json::JSONStringer ext_;
		// 日志是否已输出。
		bool isDone_;
		// 上报日志，需要由平台侧实现。
		void report();
	};

} // namespace RiverLogger

#endif /* RiverLogger_log_builder_hpp */

#endif /* __cplusplus */
