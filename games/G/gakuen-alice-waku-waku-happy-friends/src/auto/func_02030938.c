#include "m2c.h"

s32 func_02030338();                                /* extern */
s32 func_02030560(M2C_UNK, s32, M2C_UNK);           /* extern */
extern s32 data_021587c0;

u8 func_02030938(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = (func_02030338() * 0x302) + (data_021587c0 + 0x9F4);
    temp_r0 = func_02030560(arg0, temp_r5, arg1);
    if (temp_r0 > -1) {
        return M2C_FIELD((temp_r5 + (temp_r0 * 4)), u8 *, 2);
    }
    return 0U;
}
