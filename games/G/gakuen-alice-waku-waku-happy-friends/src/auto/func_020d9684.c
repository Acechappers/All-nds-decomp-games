#include "m2c.h"

s32 func_020d9684(s32 a, s32 b, s32 c, s32 d, ...) {
    b = (b & 0x7FFFFFFF) | (d & 0x80000000);
    return a;
}
