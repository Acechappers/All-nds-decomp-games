#include "m2c.h"

s32 func_02030338();                                /* extern */
u8 func_02030540(M2C_UNK, M2C_UNK);                 /* extern */
s32 func_02030560(M2C_UNK, s32, M2C_UNK);           /* extern */
extern s32 data_021587c0;

u8 func_020302cc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0_2 = func_02030338();
    if (temp_r0_2 == 3) {
        return func_02030540(arg0, arg1);
    }
    temp_r4 = (temp_r0_2 * 0x302) + (data_021587c0 + 0xEE);
    temp_r0 = func_02030560(arg0, temp_r4, arg1);
    if (temp_r0 > -1) {
        return M2C_FIELD((temp_r4 + (temp_r0 * 4)), u8 *, 2);
    }
    return 0U;
}
