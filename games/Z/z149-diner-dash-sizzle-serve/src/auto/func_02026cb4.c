#include "m2c.h"

void func_02026cb4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 < 0xAA) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 + 1);
    }
}
