#include "m2c.h"
extern "C" {
s32 func_020bf2fc(...);
s32 *func_020bf270(...);
s32 func_020ba628(s32 a, s32 b, s32 c) {
    s32 *p = func_020bf270(func_020bf2fc(), b, c);
    volatile s32 r; // volatile: target writes -1 to the stack on the null path only
    if (p) {
        return *p;
    }
    r = -1;
    return -1;
}
}
