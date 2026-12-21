#include "m2c.h"

s32 func_020502fc(M2C_UNK *, u16);                  /* extern */
s32 func_020830f0(s32);                             /* extern */
s32 func_02083204(s32);                             /* extern */
extern M2C_UNK data_0216c5f4;

s32 func_020713ec(u16 *arg0, u16 *arg1) {
    s32 temp_r0;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    u16 temp_r2;
    u16 temp_r4;

    temp_r2 = *arg0;
    temp_r4 = *arg1;
    if ((temp_r2 == 0) && (temp_r4 == 0)) {
        return 1;
    }
    if (temp_r2 == 0) {
        return -1;
    }
    if (temp_r4 == 0) {
        return 1;
    }
    temp_r6   = func_020502fc(&data_0216c5f4, temp_r2);
    temp_r5   = func_020502fc(&data_0216c5f4, temp_r4);
    temp_r4_2 = func_020830f0(temp_r6);
    temp_r6_2 = temp_r4_2 - func_02083204(temp_r6);
    temp_r4_3 = func_020830f0(temp_r5);
    temp_r0   = temp_r4_3 - func_02083204(temp_r5);
    if (temp_r6_2 > temp_r0) {
        return 1;
    }
    if (temp_r6_2 < temp_r0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
