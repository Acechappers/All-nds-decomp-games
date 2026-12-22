#include "m2c.h"
s32 func_020c9f74(s32);
void func_020c9fd8(s32 *, s32 *);
s32 func_020c9f90(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020c9fd8(&lo, &hi);
    }
    return lo + func_020c9f74(hi - lo);
}
