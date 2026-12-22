#include "m2c.h"

s32 func_0203c42c();                                /* extern */
s32 func_0204b7f0();                                /* extern */

void func_0203ec28(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 8) != 0) && (func_0203c42c() == 4)) {
        M2C_FIELD(arg0, s16 *, 0x60) = -1;
        M2C_FIELD(arg0, s8 *, 1)     = 6;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        return;
    }
    if (func_0204b7f0() != 3) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x60) = -1;
    M2C_FIELD(arg0, s8 *, 1)     = 6;
}
