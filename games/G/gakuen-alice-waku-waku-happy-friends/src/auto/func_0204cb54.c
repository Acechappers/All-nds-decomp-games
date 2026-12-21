#include "m2c.h"

s32 func_0204cb54(void *arg0, s32 arg1, s32 arg2) {
    s32 var_ip;

    var_ip = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == arg1) && (arg2 == M2C_FIELD(arg0, s32 *, 0x20))) {
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            var_ip = 1;
        }
    }
    return var_ip;
}
