#include "m2c.h"

M2C_UNK func_020167a0(M2C_UNK);                     /* extern */
s32 func_02045034(u32);                             /* extern */

void func_02014550(void) {
    s32 var_r8;
    u32 var_r9;

    do {
        func_020167a0(0);
        var_r8 = 1;
        var_r9 = 0;
    loop_2:
        if (func_02045034(var_r9) != 0) {
            var_r8 = 0;
        } else {
            var_r9 += 1;
            if (var_r9 <= 3U) {
                goto loop_2;
            }
        }
    } while (var_r8 == 0);
}
