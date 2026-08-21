//
//  inspector_command_handler.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/8.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#if defined __cplusplus

#ifndef RiverLogger_inspector_command_handler_hpp
#define RiverLogger_inspector_command_handler_hpp

#ifdef __APPLE__

#include <RiverLogger/define.h>

#else

#include "define.h"

#endif /* __APPLE__ */

#include <memory>
#include <string>

namespace RiverLogger {

	/**
	 检查器命令的上下文。
	 */
	class VISIBLE InspectorCommandContext {
	public:
		InspectorCommandContext(const std::string & name, uint32_t msgId, const std::string & sessionId, const std::string & params);
		~InspectorCommandContext();

		/**
		 命令的名称。
		 */
		const std::string name;

		/**
		 命令的参数。
		 */
		const std::string params;

		/**
		 命令关联到的 sessionId>
		 */
		const std::string sessionId;

		/**
		 回调命令执行成功。
		 */
		void callbackSuccess(const std::string & result);

		/**
		 回调命令执行失败。
		 */
		void callbackFailed(int code, const std::string & message);

	private:
		// 消息 ID。
		uint32_t msgId_;
	};

	/**
	 检查器命令的处理器。
	 */
	using InspectorCommandHandler = std::function<void(const std::string & params, std::shared_ptr<InspectorCommandContext> context)>;

} // namespace RiverLogger

#endif /* RiverLogger_inspector_command_handler_hpp */

#endif /* __cplusplus */
