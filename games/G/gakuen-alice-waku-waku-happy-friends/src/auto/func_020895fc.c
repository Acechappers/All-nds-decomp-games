#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */

void func_020895fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == M2C_FIELD(arg0, s32 *, 8)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return;
    }
    func_0207728c(func_02077154(), 0xF);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
}
