#include "m2c.h"

void func_0202c5d0(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < temp_r2) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r2;
    }
}
