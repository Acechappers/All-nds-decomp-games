#include "m2c.h"

s32 func_0211035c();                                /* extern */
extern u16 data_021b0f8c;

s32 func_02058a88(void *arg0) {
    if (func_0211035c() == 0) {
        return 0;
    }
    if (data_021b0f8c & 2) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 1;
    }
    return 1;
}
