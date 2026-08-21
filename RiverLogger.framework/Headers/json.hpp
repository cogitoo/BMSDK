//
//  json.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/18.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#if defined __cplusplus

#ifndef RiverLogger_json_hpp
#define RiverLogger_json_hpp

#ifdef __APPLE__

#include <RiverLogger/define.h>

#else

#include "define.h"

#endif /* __APPLE__ */

#include <string>
#include <vector>

/**
 提供简单的将 C++ 原生类型转换成 JSON 字符串的能力。
 */
namespace RiverLogger::json {

	template <typename T, typename = void>
	struct is_iterable : std::false_type {};
	template <typename T>
	struct is_iterable<T, std::void_t<decltype(std::declval<T>().begin()), decltype(std::declval<T>().end())>>
	    : std::true_type {};

	// 需要提前声明以处理嵌套场景。
	template <typename T>
	struct IterableJsonInfo;

	/**
	 通过自定义 json_serialize 方法，允许将任意自定义类型序列化为 JSON。
	 namespace RiverLogger {
		namespace json {
			void json_serialize(const T & value, JSONStringer & json);
		}
	 }
	 */
	class JSONStringer;

	template <typename T>
	auto __json_serialize_helper(const T & value, JSONStringer & json) -> decltype(json_serialize(value, json)) {
	}
	template <typename T, typename = void>
	struct is_json_serializable : std::false_type {};
	template <typename T>
	struct is_json_serializable<T, std::void_t<decltype(__json_serialize_helper<T>)>> : std::true_type {};

	/**
	 表示构造 JSON 过程中的异常。
	 */
	class VISIBLE JSONException : public std::exception {
	public:
		/**
		 使用指定的错误消息构造。
		 */
		JSONException(const std::string & msg)
		    : msg_(msg) {}
		virtual const char * what() const noexcept override {
			return msg_.c_str();
		}

	private:
		std::string msg_;
	};

	enum JSONScope {
		EmptyArray,
		NonEmptyArray,
		EmptyObject,
		NonEmptyObject,
		DanglingKey,
	};

	/**
	 提供简单的 JSON 字符串构造能力。
	 */
	class VISIBLE JSONStringer {
	public:
		/**
		 开始一个新的 JSON 数组。
		 */
		JSONStringer & array();
		/**
		 结束当前 JSON 对象。
		 */
		JSONStringer & endArray();
		/**
		 开始一个新的 JSON 对象。
		 */
		JSONStringer & object();
		/**
		 结束当前 JSON 对象。
		 */
		JSONStringer & endObject();
		/**
		 添加 JSON 对象的键。
		 */
		JSONStringer & key(const std::string & name);
		/**
		 添加指定的布尔值。
		 */
		JSONStringer & value(const bool & value);
		/**
		 添加指定的字符串值。
		 */
		JSONStringer & value(const char * value);
		/**
		 添加指定的字符串值。
		 */
		JSONStringer & value(const std::string & value);
		/**
		 添加指定的 float 值。
		 */
		JSONStringer & value(const float & value);
		/**
		 添加指定的 double 值。
		 */
		JSONStringer & value(const double & value);
		/**
		 添加指定的整数值。
		 */
		template <typename T>
		typename std::enable_if<std::is_integral<T>::value, JSONStringer &>::type value(const T & value) {
			beforeValue();
			result_ += std::to_string(value);
			return *this;
		}
		/**
		 添加指定的数组或对象值。
		 */
		template <typename T, typename I = IterableJsonInfo<typename T::value_type>>
		typename std::enable_if<is_iterable<T>::value, JSONStringer &>::type value(const T & value) {
			auto begin = std::begin(value);
			auto end = std::end(value);
			I::open(*this);
			while (begin != end) {
				I::appendItem(*this, *begin);
				begin++;
			}
			I::close(*this);
			return *this;
		}
		/**
		 添加指定的自定义对象值。
		 */
		template <typename T>
		typename std::enable_if<is_json_serializable<T>::value, JSONStringer &>::type value(const T & value) {
			json_serialize(value, *this);
			return *this;
		}
		/**
		 添加指定的 JSON 字符串，这里不会对值做额外处理。
		 */
		JSONStringer & jsonValue(const std::string & value);
		/**
		 返回当前 JSON 字符串结果。
		 */
		std::string result() const;
		/**
		 将指定的字符串序列化为 JSON 字符串，并添加到 result 的末尾。
		 */
		static void formatString(const std::string & value, std::string & result);

	private:
		// 结果 JSON。
		std::string result_;
		std::vector<JSONScope> stack_;
		// 开始一个新的范围。
		JSONStringer & open(JSONScope empty, char openChar);
		// 结束当前范围。
		JSONStringer & close(JSONScope empty, JSONScope nonEmptry, char closeChar);
		// 插入值前需要的分隔符。
		void beforeValue();
	};

	template <typename T>
	struct IterableJsonInfo {
		inline static void open(JSONStringer & stringer) {
			stringer.array();
		}
		inline static void close(JSONStringer & stringer) {
			stringer.endArray();
		}
		inline static void appendItem(JSONStringer & stringer, const T & value) {
			stringer.value(value);
		}
	};

	template <typename T>
	struct IterableJsonInfo<std::pair<const std::string, T>> {
		inline static void open(JSONStringer & stringer) {
			stringer.object();
		}
		inline static void close(JSONStringer & stringer) {
			stringer.endObject();
		}
		inline static void appendItem(JSONStringer & stringer, const std::pair<const std::string, T> & value) {
			stringer.key(value.first);
			stringer.value(value.second);
		}
	};

} // namespace RiverLogger::json

#endif /* RiverLogger_json_hpp */

#endif /* __cplusplus */
