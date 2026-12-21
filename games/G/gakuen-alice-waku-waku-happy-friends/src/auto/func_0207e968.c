#include "m2c.h"

s32 func_02066198(s32);                             /* extern */
void *func_020661a0(s32, s32);                      /* extern */

s32 func_0207e968(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_02066198(arg0 + 0x16D8) > 0) {
    loop_2:
        if ((arg2 == M2C_FIELD(func_020661a0(arg0 + 0x16D8, var_r5), s32 *, 0x44)) &&
            (((M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x173C) * 0xA) + arg1) ==
             M2C_FIELD(func_020661a0(arg0 + 0x16D8, var_r5), s32 *, 0x58))) {
            var_r4 = var_r5;
        } else {
            var_r5 += 1;
            if (var_r5 < func_02066198(arg0 + 0x16D8)) {
                goto loop_2;
            }
        }
    }
    return var_r4;
}
