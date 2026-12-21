#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */

void func_020966f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = func_02063c38();
    M2C_FIELD(arg0, s32 *, 0x38) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    func_020087dc(arg0 + 4, 0, 0x10);
}
