#pragma once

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
			struct TransformValue{
				static Output to(const Input& input){
					return static_cast<Output>(input);
				}

				static Input from(const Output& output){
					return static_cast<Input>(output);
				}
			};

		}

	}

}