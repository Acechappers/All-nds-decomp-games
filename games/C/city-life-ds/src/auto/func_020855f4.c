#include "m2c.h"

s32 func_0202f5fc(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 data_021a58b8;
extern M2C_UNK data_021c3658;

s32 func_020855f4(void *arg0) {
    M2C_UNK sp0;
    u8 var_r0;

    if (func_0202f5fc(data_021a58b8, 0x14, &sp0, 0) != 0) {
        M2C_FIELD(&data_021c3658, s32 *, 4) = (s32) (M2C_FIELD(&data_021c3658, s32 *, 4) + 0xF4240);
        return 1;
    }
    if (func_0202f5fc(data_021a58b8, 0x15, &sp0, 0) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x105) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x105) = var_r0;
        return 1;
    }
    return 0;
}
