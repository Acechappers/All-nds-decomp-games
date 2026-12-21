#include "m2c.h"

s32 func_02028eac(s32);                             /* extern */
u8 *func_02029ed8();                                /* extern */
s32 func_0202a1b4(void *);                          /* extern */
s32 func_02033044(u8);                              /* extern */
s32 func_02038250(M2C_UNK);                         /* extern */

void func_0202a1f4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    u8 temp_r5_2;

    var_r7  = arg1;
    var_r6  = arg2;
    temp_r5 = func_02033044(*func_02029ed8());
    if (var_r7 < 0) {
        var_r7 = func_0202a1b4(arg0);
    }
    if (var_r6 < 0) {
        var_r6 = func_02028eac(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 *, 2);
    if (((var_r7 - var_r6) == 0) || (func_02038250(0xB) != 0)) {
        M2C_FIELD(arg0, u8 *, 2) = 0U;
    } else {
        M2C_FIELD(arg0, u8 *, 2) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 2) != temp_r5_2) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
    }
}
