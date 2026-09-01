#pragma once

#include "remove_cvref.hpp"
#include "TransformValue.hpp"
#include "move.hpp"

#if defined(pankey_Log) && (defined(fromType_Log) || defined(pankey_Global_Log) || defined(pankey_ArduinoIO_Log))
	#include "Logger_status.hpp"
	#define fromTypeLog(status,method,mns) pankey_Log(status,"fromTypeLog",method,mns)
#else
	#define fromTypeLog(status,method,mns)
#endif

namespace pankey{

    namespace Meta{
		
        namespace Transform{

            template<class Policy, class Output>
            typename pankey::Utility::Base::remove_cvref<typename Policy::INPUT_TYPE>::type
            fromType(
                const typename pankey::Utility::Base::remove_cvref<Output>::type& a_output
            ){
                fromTypeLog(pankey_Log_StartMethod, "fromType", "");

                using RAW_INPUT =
                    typename pankey::Utility::Base::remove_cvref<
                        typename Policy::INPUT_TYPE
                    >::type;

                using RAW_OUTPUT =
                    typename pankey::Utility::Base::remove_cvref<
                        Output
                    >::type;

                RAW_INPUT i_value =
                    TransformValue<
                        typename Policy::MODEL_TYPE,
                        RAW_INPUT,
                        RAW_OUTPUT
                    >::from(a_output);

                fromTypeLog(pankey_Log_EndMethod, "fromType", "");
                return i_value;
            }

        }

    }

}