#include "m2c.h"

s32 func_020863bc(void *, s32 *, s32 *, s32 *, s32, s32); /* extern */
M2C_UNK func_02086d18(void *, s32, s32, s32);       /* extern */

s32 func_02086348(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp10 = M2C_FIELD(arg0, s32 *, 0xC);
    spC  = arg1;
    sp8  = M2C_FIELD(arg0, s32 *, 0x14);
    if (func_020863bc(arg0, &spC, &sp10, &sp8, arg2, arg3) == 0) {
        return 0;
    }
    func_02086d18(arg0, arg1, arg2, arg3);
    return 1;
}
