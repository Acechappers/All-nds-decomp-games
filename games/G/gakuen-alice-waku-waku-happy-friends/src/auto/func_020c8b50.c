#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020c90c4(void *, s32);                 /* extern */
s32 func_020c9140();                                /* extern */

void func_020c8b50(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 var_r1;

    temp_r0 = func_020c9140();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_02029988(M2C_FIELD(arg0, s32 *, 0x4F8), 0);
            M2C_FIELD(arg0, s32 *, 0x508) = 1;
            M2C_FIELD(arg0, s32 *, 0x50C) = 9;
            M2C_FIELD(arg0, s32 *, 0x518) = 0x28;
            return;
        case 2:
            func_02029988(M2C_FIELD(arg0, s32 *, 0x4F8), 0);
            M2C_FIELD(arg0, s32 *, 0x508) = 3;
            M2C_FIELD(arg0, s32 *, 0x50C) = 4;
            M2C_FIELD(arg0, s32 *, 0x534) = 0x10;
            M2C_FIELD(arg0, s32 *, 0x518) = 0x28;
            return;
        case 3:
            func_02029988(M2C_FIELD(arg0, s32 *, 0x4F8), 0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x52C) < 3) {
                M2C_FIELD(arg0, s32 *, 0x540) = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x508) = 3;
            M2C_FIELD(arg0, s32 *, 0x50C) = 4;
            M2C_FIELD(arg0, s32 *, 0x534) = 0x10;
            M2C_FIELD(arg0, s32 *, 0x518) = 0x28;
            return;
        default:
            if (func_02029988(M2C_FIELD(arg0, s32 *, 0x4F8), 0x19) == 0) {
                return;
            }
            temp_r2   = M2C_FIELD(arg0, s32 *, 0x524);
            var_r1    = 5;
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x520) - temp_r2;
            if (temp_r0_2 < 5) {
                var_r1 = temp_r0_2;
            } else if ((s32) (temp_r2 + 5) >= 0x64) {
                var_r1 = 0x64 - temp_r2;
            }
            func_020c90c4(arg0, var_r1);
            return;
    }
}
