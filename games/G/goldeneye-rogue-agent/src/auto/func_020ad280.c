/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 *func_0202f0d0(M2C_UNK, M2C_UNK, M2C_UNK);      /* extern */

u32 *func_020ad280(u32 *arg0, u32 arg1) {
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 *temp_r0_4;
    u32 *temp_r0_5;
    u32 *var_r4;
    u32 temp_r0_3;

    if (arg0 == NULL) {
        temp_r0_2 = func_0202f0d0(0xC, 4, 0);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, u32 *, 4) = 0U;
            M2C_FIELD(temp_r0_2, u32 *, 0) = M2C_FIELD(temp_r0_2, u32 *, 4);
            M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
        }
        M2C_FIELD(temp_r0_2, u32 *, 0) = arg1;
        return temp_r0_2;
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
        temp_r0 = func_0202f0d0(0xC, 4, 0);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, u32 *, 4)  = 0U;
            M2C_FIELD(temp_r0, u32 *, 0)  = M2C_FIELD(temp_r0, u32 *, 4);
            M2C_FIELD(temp_r0, u32 **, 8) = NULL;
        }
        M2C_FIELD(temp_r0, u32 *, 0)  = arg1;
        M2C_FIELD(temp_r0, u32 **, 8) = arg0;
        return temp_r0;
    }
    var_r4 = arg0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
    loop_9:
        temp_r0_3 = M2C_FIELD(var_r4, u32 *, 0);
        if (temp_r0_3 == arg1) {
            return arg0;
        }
        if ((temp_r0_3 < arg1) && (arg1 < (u32) M2C_FIELD(M2C_FIELD(var_r4, u32 **, 8), u32 *, 0))) {
            temp_r0_4 = func_0202f0d0(0xC, 4, 0);
            if (temp_r0_4 != NULL) {
                M2C_FIELD(temp_r0_4, u32 *, 4)  = 0U;
                M2C_FIELD(temp_r0_4, u32 *, 0)  = M2C_FIELD(temp_r0_4, u32 *, 4);
                M2C_FIELD(temp_r0_4, u32 **, 8) = NULL;
            }
            M2C_FIELD(temp_r0_4, u32 *, 0)  = arg1;
            M2C_FIELD(temp_r0_4, u32 **, 8) = (u32 *) M2C_FIELD(var_r4, u32 **, 8);
            M2C_FIELD(var_r4, u32 **, 8)    = temp_r0_4;
            return arg0;
        }
        var_r4 = M2C_FIELD(var_r4, u32 **, 8);
        if (M2C_FIELD(var_r4, s32 *, 8) == 0) {
            goto block_17;
        }
        goto loop_9;
    }
block_17:
    temp_r0_5 = func_0202f0d0(0xC, 4, 0);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, u32 *, 4) = 0U;
        M2C_FIELD(temp_r0_5, u32 *, 0) = M2C_FIELD(temp_r0_5, u32 *, 4);
        M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
    }
    M2C_FIELD(temp_r0_5, u32 *, 0) = arg1;
    M2C_FIELD(var_r4, u32 **, 8)   = temp_r0_5;
    return arg0;
}
