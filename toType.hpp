#pragma once

#include "remove_cvref.hpp"
#include "TransformValue.hpp"
#include "move.hpp"

#if defined(pankey_Log) && (defined(toType_Log) || defined(pankey_Global_Log) || defined(pankey_ArduinoIO_Log))
	#include "Logger_status.hpp"
	#define toTypeLog(status,method,mns) pankey_Log(status,"toTypeLog",method,mns)
#else
	#define toTypeLog(status,method,mns)
#endif

namespace pankey{

    namespace Meta{

        namespace Transform{

            template<class Policy, class Output>
            typename pankey::Utility::Base::remove_cvref<Output>::type
            toType(
                const typename pankey::Utility::Base::remove_cvref<
                    typename Policy::INPUT_TYPE
                >::type& a_input
            ){
                toTypeLog(pankey_Log_StartMethod, "toType", "");

                using RAW_INPUT =
                    typename pankey::Utility::Base::remove_cvref<
                        typename Policy::INPUT_TYPE
                    >::type;

                using RAW_OUTPUT =
                    typename pankey::Utility::Base::remove_cvref<
                        Output
                    >::type;

                RAW_OUTPUT i_value =
                    TransformValue<
                        typename Policy::MODEL_TYPE,
                        RAW_INPUT,
                        RAW_OUTPUT
                    >::to(a_input);

                toTypeLog(pankey_Log_EndMethod, "toType", "");
                return i_value;
            }

        }

    }
	
}