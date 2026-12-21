#include "m2c.h"

s32 func_02013a18(s32, s32);                        /* extern */
s32 func_0205a22c(s32);                             /* extern */
s32 func_0205a254(s32);                             /* extern */
s32 func_02098b6c(s16);                             /* extern */

s32 func_0205729c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r4  = -1;
    if (func_02098b6c(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        temp_r4 = func_0205a254(temp_r5);
        temp_r0 = func_02013a18(temp_r4 * 0x64, func_0205a22c(temp_r5));
        if (temp_r0 == 0) {
            var_r4 = -1;
        } else if (temp_r0 < 0xA) {
            var_r4 = 0;
        } else if (temp_r0 < 0x14) {
            var_r4 = 1;
        } else if (temp_r0 < 0x1E) {
            var_r4 = 2;
        } else if (temp_r0 < 0x28) {
            var_r4 = 3;
        } else if (temp_r0 < 0x32) {
            var_r4 = 4;
        } else if (temp_r0 < 0x3C) {
            var_r4 = 5;
        } else if (temp_r0 < 0x46) {
            var_r4 = 6;
        } else if (temp_r0 < 0x50) {
            var_r4 = 7;
        } else if (temp_r0 < 0x5A) {
            var_r4 = 8;
        } else {
            var_r4 = 9;
        }
    }
    return var_r4;
}
