#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02008870(s32, s32, s32);               /* extern */
s32 func_0202b624();                                /* extern */
s32 func_0202b640();                                /* extern */
s32 func_0202b65c(s32);                             /* extern */
s32 func_0202c684(s32);                             /* extern */
s32 func_0202c694(s32);                             /* extern */
s32 func_0202c69c(s32);                             /* extern */
s32 func_0202c6ac(s32);                             /* extern */
M2C_UNK func_0202fa64(s32, s32);                    /* extern */
s32 func_02062e10();                                /* extern */
s32 func_020afddc();                                /* extern */

s32 func_020afd48(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r8;

    temp_r4   = func_0202b624();
    temp_r5   = func_0202b640();
    temp_r7   = func_0202b65c(temp_r4);
    temp_r4_2 = func_020afddc();
    temp_r0   = func_02062e10();
    func_020087dc(temp_r0, 0, temp_r4_2);
    func_0202fa64(temp_r5, temp_r0 + 0x10);
    temp_r8   = temp_r0 + 0x2440;
    temp_r5_2 = func_0202c694(temp_r7);
    func_02008870(func_0202c684(temp_r7), temp_r8, temp_r5_2);
    temp_r4_3 = func_0202c6ac(temp_r7);
    func_02008870(func_0202c69c(temp_r7), temp_r8 + temp_r5_2, temp_r4_3);
    return temp_r0;
}
