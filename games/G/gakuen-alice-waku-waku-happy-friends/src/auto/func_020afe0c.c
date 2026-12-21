#include "m2c.h"

M2C_UNK func_02008870(s32, s32, s32);               /* extern */
s32 func_0202b624();                                /* extern */
s32 func_0202b640();                                /* extern */
s32 func_0202b65c(s32);                             /* extern */
s32 func_0202c684(s32);                             /* extern */
s32 func_0202c694(s32);                             /* extern */
s32 func_0202c69c(s32);                             /* extern */
s32 func_0202c6ac(s32);                             /* extern */
M2C_UNK func_0202fa34(s32, s32);                    /* extern */

void func_020afe0c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = func_0202b624();
    temp_r4 = func_0202b640();
    temp_r6 = func_0202b65c(temp_r5);
    func_0202fa34(temp_r4, arg0 + 0x10);
    temp_r7   = arg0 + 0x2440;
    temp_r5_2 = func_0202c694(temp_r6);
    func_02008870(temp_r7, func_0202c684(temp_r6), temp_r5_2);
    temp_r4_2 = func_0202c6ac(temp_r6);
    func_02008870(temp_r7 + temp_r5_2, func_0202c69c(temp_r6), temp_r4_2);
}
