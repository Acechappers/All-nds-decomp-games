#include "m2c.h"

s32 func_020b9668(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg2, s32 *, 4);
    return temp_r1 + (4 - (temp_r1 & 3));
}
