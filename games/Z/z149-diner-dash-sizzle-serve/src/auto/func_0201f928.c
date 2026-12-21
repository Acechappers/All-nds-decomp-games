#include "m2c.h"

s32 func_0201f928(s32 arg0, s32 arg1, void *arg2) {
    if ((arg0 >= (s32) M2C_FIELD(arg2, s16 *, 0)) && (arg0 < (s32) M2C_FIELD(arg2, s16 *, 4)) &&
        (arg1 >= (s32) M2C_FIELD(arg2, s16 *, 2)) && (arg1 < (s32) M2C_FIELD(arg2, s16 *, 6))) {
        return 1;
    }
    return 0;
}
