#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_0202a188(s32, void *, M2C_UNK, M2C_UNK, void *, s32); /* extern */

void func_020c5008(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x64) == -1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x64) =
            func_0202a188(M2C_FIELD(arg0, s32 *, 0x2E0), M2C_FIELD(arg0, void **, 0x40), -0x40000, 0x78, arg0 + 0x70, 0);
        return;
    }
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x2E8), 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 4;
    }
}
