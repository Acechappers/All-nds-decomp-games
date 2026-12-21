#include "m2c.h"

s32 func_0207aca4(M2C_UNK, s32, s32);               /* extern */

void func_020bb728(M2C_UNK arg0, void *arg1) {
    if (func_0207aca4(arg0, M2C_FIELD(arg1, s32 *, 0x1D4), M2C_FIELD(arg1, s32 *, 0x1D8)) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1CC) = (s32) M2C_FIELD(arg1, s32 *, 0x1D0);
    }
}
