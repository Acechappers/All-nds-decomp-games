/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0202a2e4(s32, M2C_UNK, s32, M2C_UNK, s32, void *, s32); /* extern */

void func_020bb800(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1564) == -1) {
        M2C_FIELD(arg0, s32 *, 0x1564) =
            func_0202a2e4(M2C_FIELD(arg0, s32 *, 0x294), 7, M2C_FIELD(arg0, s32 *, 0x1540), 0x80000, 0x1E, arg0 + 0x1574, 0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1574) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1564) = -1;
    M2C_FIELD(arg0, s32 *, 0x1574) = 1;
    M2C_FIELD(arg1, s32 *, 0x1CC)  = 3;
}
