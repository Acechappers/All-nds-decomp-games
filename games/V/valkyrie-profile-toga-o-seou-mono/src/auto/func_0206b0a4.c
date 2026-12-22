#include "m2c.h"

void func_0206b0a4(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r2 < 0x014996C4U) {
        M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_r2 + 1);
    }
}
