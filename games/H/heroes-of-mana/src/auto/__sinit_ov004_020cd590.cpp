/* compiler: 2.0/sp1p5 -lang c++ */
#include "ov004_init.h"

#pragma define_section INIT ".init" \
                            ".init"

extern "C" __declspec(INIT) void __sinit_ov004_020cd590(void) {
    storage::data_ov004_020cfaf0.values[0] = 0;
    storage::data_ov004_020cfaf0.values[1] = 0;
    storage::data_ov004_020cfaf0.values[2] = 0;
    __register_global_object(data_ov004_020cfafc, func_ov004_020cb7ac, data_ov004_020cfaf0.registration);
}
