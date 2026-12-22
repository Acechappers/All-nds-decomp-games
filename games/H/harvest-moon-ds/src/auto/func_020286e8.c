#include "m2c.h"
u16 func_020286e8(s32 arg0, s32 arg1) {
    s32 x;
    s32 v;

    v = arg1 != 0 ? 0 : 0x2A;
    x = arg0 * 2;
    x += 0x1B;
    x += v;
    return x;
}
