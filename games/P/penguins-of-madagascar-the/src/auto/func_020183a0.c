#include "m2c.h"

s32 func_020183a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((arg3 >> 3) * (((s32) ((arg2 - 1) - arg0) >> 3) << 5)) + (((7 - (arg0 & 7)) * 4) + ((s32) (arg1 & 7) >> 1)) +
           ((arg1 >> 3) << 5);
}
