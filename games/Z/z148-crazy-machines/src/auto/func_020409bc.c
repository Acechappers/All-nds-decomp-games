#include "m2c.h"

s32 func_02096368();                                /* extern */
M2C_UNK func_02096690(s32, void *, s32, M2C_UNK);   /* extern */

void func_020409bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x164) = arg1;
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    func_02096690(func_02096368(), arg0, M2C_FIELD(arg0, s32 *, 0x164) << 0xC, 0x1000);
}
