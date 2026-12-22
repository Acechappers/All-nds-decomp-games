#include "m2c.h"

void *func_020f3610(void *);
M2C_UNK func_020f3b20(void *, M2C_UNK, s32);        /* extern */
extern s32 data_021c8c5c;

s32 func_020e4ef4(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        var_r0 = (s32) M2C_FIELD(func_020f3610(arg0), s8 *, 4);
    }
    if ((var_r0 != 0x2D) && (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x53) * 0xC) + data_021c8c5c), u8 *, 0x5A5E) != 5)) {
        return 0;
    }
    func_020f3b20(arg0, 0, (M2C_FIELD(data_021c8c5c, s8 *, 0xFE1) + 2) & 3);
    M2C_FIELD(arg0, s16 *, 0x52) = 0x10;
    M2C_FIELD(arg0, s16 *, 0x54) = 0x3C;
    return 1;
}
