#include "m2c.h"

void func_02071268(void *arg0) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0xB4);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0xB0);
    if (temp_r1 <= temp_r2) {
        M2C_FIELD(arg0, u32 *, 0xB8) = (u32) (temp_r1 >> 1);
        return;
    }
    M2C_FIELD(arg0, u32 *, 0xB8) = temp_r2;
}
