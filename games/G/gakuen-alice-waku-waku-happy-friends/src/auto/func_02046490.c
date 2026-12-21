#include "m2c.h"

s32 func_02046208(void *, s32, s32);                /* extern */

void func_02046490(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r4 = 1;
    var_r5 = 0;
    do {
        var_r6 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 6) > 0) {
        loop_2:
            var_r7 = 0;
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4) > 0) {
            loop_3:
                if (func_02046208(arg0, var_r7, var_r6) == 4) {
                    var_r5 += 1;
                }
                if (arg1 <= var_r5) {
                    *arg2  = var_r7;
                    var_r4 = 0;
                    *arg3  = var_r6;
                } else {
                    var_r7 += 1;
                    if (var_r7 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4)) {
                        goto loop_3;
                    }
                }
            }
            if (var_r4 != 0) {
                var_r6 += 1;
                if (var_r6 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 6)) {
                    goto loop_2;
                }
            }
        }
    } while (var_r4 != 0);
}
