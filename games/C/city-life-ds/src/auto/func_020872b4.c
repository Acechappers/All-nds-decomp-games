#include "m2c.h"

extern M2C_UNK data_0213e7d0;
extern M2C_UNK data_021cef10;

s32 func_020872b4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (((u32) M2C_FIELD((arg0 + (arg2 * 4)), u32 *, 0xC) > (u32) M2C_FIELD(&data_021cef10, u32 *, 0xC)) &&
        ((s32) * ((u16 *) ((s8 *) &data_0213e7d0 + (arg2 * 2))) > (s32) M2C_FIELD(&data_021cef10, u8 *, 0xB))) {
        if (arg1 == 0x19) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
