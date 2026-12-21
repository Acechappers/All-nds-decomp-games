#include "m2c.h"

s32 func_0202cc48();                   /* extern */
s32 func_0202cf6c();                          /* extern */
s32 *func_0202cff0();                    /* extern */

void func_0202cabc(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0202cf6c() <= 0) {
        return;
    }
loop_2:
    temp_r0 = func_0202cc48(arg0, func_0202cff0(arg0, var_r4));
    if (temp_r0 == 1) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg1, s32 *, 4) = temp_r0;
        if (*func_0202cff0(arg0, var_r4) == 0) {
            M2C_FIELD(arg0, s32 *, 0x14) = -1;
        }
        return;
    }
    var_r4 += 1;
    if (var_r4 >= func_0202cf6c(arg0)) {
        return;
    }
    goto loop_2;
}
