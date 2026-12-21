#include "m2c.h"

void func_02031a8c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 < 2) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1 + 1);
    }
}
