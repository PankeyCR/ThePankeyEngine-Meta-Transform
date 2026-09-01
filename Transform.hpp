#pragma once

#include "remove_cvref.hpp"
#include "TransformValue.hpp"

#if defined(pankey_Log) && (defined(toType_Log) || defined(pankey_Global_Log) || defined(pankey_ArduinoIO_Log))
	#include "Logger_status.hpp"
	#define toTypeLog(status,method,mns) pankey_Log(status,"toTypeLog",method,mns)
#else
	#define toTypeLog(status,method,mns)
#endif

namespace pankey{

	namespace Meta{

		namespace Transform{

			template<class Model, class Input, class Output>
			struct Transform{
				using RAW_INPUT = typename pankey::Utility::Base::remove_cvref<Input>::type;
				using RAW_OUTPUT = typename pankey::Utility::Base::remove_cvref<Output>::type;

				static RAW_OUTPUT to(const RAW_INPUT& input){
					return TransformValue<Model, RAW_INPUT, RAW_OUTPUT>::to(input);
				}

				static RAW_INPUT from(const RAW_OUTPUT& output){
					return TransformValue<Model, RAW_INPUT, RAW_OUTPUT>::from(output);
				}
			};

		}

	}

}