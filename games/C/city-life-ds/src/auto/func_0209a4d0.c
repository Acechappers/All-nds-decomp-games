#include "m2c.h"

M2C_UNK func_02002704(s32, s32);                    /* extern */

s32 func_0209a4d0(void *arg0, void *arg1) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;

    temp_r0 = (s16) M2C_FIELD(arg1, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0x3C:
            temp_r0_2                 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
            if (temp_r0_2 > 0) {
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
            func_02002704(0x0400006C, M2C_FIELD(arg0, s32 *, 8));
            func_02002704(0x0400106C, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) < 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 0x3D:
            temp_r1                   = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 8) = temp_r1;
            if (temp_r1 < -0x10) {
                M2C_FIELD(arg0, s32 *, 8) = -0x10;
            }
            func_02002704(0x0400006C, M2C_FIELD(arg0, s32 *, 8));
            func_02002704(0x0400106C, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > -0x10) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        default:
            return 0;
    }
}
