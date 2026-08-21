//
//  inspector.hpp
//  RiverLogger
//
//  Created by lianyu on 2021/9/8.
//  Copyright © 2021 RiverLogger. All rights reserved.
//

#if defined __cplusplus

#ifndef RiverLogger_inspector_hpp
#define RiverLogger_inspector_hpp

#ifdef __APPLE__

#include <RiverLogger/define.h>
#include <RiverLogger/inspector_command_handler.hpp>

#else

#include "define.h"
#include "inspector_command_handler.hpp"

#endif /* __APPLE__ */

#include <memory>
#include <unordered_map>

namespace RiverLogger {

    /**
     检查器命令的字典。
     */
	using InspectorCommandMap = std::unordered_map<std::string, InspectorCommandHandler>;

	/**
	 检查器的代理。
	 */
	class VISIBLE InspectorAgent {
	public:
		virtual ~InspectorAgent() = default;
		/**
		 返回当前代理可以处理的检查器命令列表。
		 */
		virtual InspectorCommandMap getCommands() = 0;
		/**
		 通知检查器连接状态发生改变。
		 */
		virtual void connectionChanged(bool connected) {
		}
		/**
		 通知指定 Session 被关闭。
		 */
		virtual void sessionClosed(const std::string & sessionId) {
		}
	};

	/**
	 提供检查器功能。
	 */
	class VISIBLE Inspector {
	public:
		/**
		 提供检查器的额外信息。
		 
		 @param key 额外信息的键。
		 @param value 额外信息的值。
		 */
		static void registerInfo(const std::string & key, const std::string & value);

		/**
		 注册指定名称的检查器代理。
		 */
		static void registerAgent(const std::string & name, InspectorAgent * agent);

		/**
		 是否已连接检查器。
		 */
		static bool connected();

		/**
		 发送指定的检查器事件。
		 */
		static void emitEvent(const std::string & name, const std::string & params, const std::string & sessionId = "");
	};

} // namespace RiverLogger

#endif /* RiverLogger_inspector_hpp */

#endif /* __cplusplus */
