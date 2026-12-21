#include "m2c.h"

M2C_UNK func_0202aee0();                            /* extern */
s32 func_02096368();                                /* extern */
M2C_UNK func_02096690(s32, void *, s32, M2C_UNK);   /* extern */

s32 func_02040944(void *arg0) {
    func_0202aee0();
    M2C_FIELD(arg0, s32 *, 0x164) = 0x3E8;
    M2C_FIELD(arg0, s32 *, 0x160) = 0x3E8;
    func_02096690(func_02096368(), arg0, M2C_FIELD(arg0, s32 *, 0x164) << 0xC, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x168)        = 0;
    return M2C_FIELD(arg0, s32 *, 0x16C) = 1;
}
