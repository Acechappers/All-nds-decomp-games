#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_0202a10c(s32, void *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_020cdb3c(void *, M2C_UNK);             /* extern */

void func_020ccf94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x140) == -1) {
        M2C_FIELD(arg0, s32 *, 0x140) =
            func_0202a10c(M2C_FIELD(arg0, s32 *, 0xF0), arg0 + 0x13C, 0x10, 0x5A, arg0 + 0x144, 0x14);
        return;
    }
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0xF8), 0x2D) == 0) {
        return;
    }
    func_02029988(M2C_FIELD(arg0, s32 *, 0xF8), 0);
    M2C_FIELD(arg0, s32 *, 0x100) = 7;
    func_020cdb3c(arg0, 0xD);
}
