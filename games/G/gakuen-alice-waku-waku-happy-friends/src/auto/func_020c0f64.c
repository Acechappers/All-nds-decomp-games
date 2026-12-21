#include "m2c.h"

void func_020c0f64(s32 arg0, s32 arg1, void *arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 < 0xB) {
        M2C_FIELD(arg2, s32 *, 0x198) = (s32) (arg0 + 0x358 + (arg1 << 5));
    }
}
