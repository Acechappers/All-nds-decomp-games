#include "m2c.h"

M2C_UNK func_020ca11c(M2C_UNK, M2C_UNK);            /* extern */

void func_02117f68(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, u8 *, 0xBD)  = 1;
    M2C_FIELD(arg0, u8 *, 0xBE)  = 0x3C;
    M2C_FIELD(arg0, u8 *, 0xF)   = 0xC0;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) - 0x800);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 4) - 0x800;
    M2C_FIELD(arg0, s32 *, 4)    = temp_r2;
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_r2;
    func_020ca11c(0xA9, 3);
}
