#include "m2c.h"

s32 func_02095afc(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                     = M2C_FIELD(arg0, s32 *, 8) + arg1;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    if (temp_r1 < 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= temp_r1) {
        return 2;
    }
    return 1;
}
