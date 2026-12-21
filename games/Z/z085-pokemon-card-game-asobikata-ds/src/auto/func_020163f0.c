#include "m2c.h"

s32 func_020163f0(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (arg1 != NULL) {
        temp_r0 = *arg1;
        if (temp_r0 & 0x200) {
            return 1;
        }
        if (temp_r0 & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
