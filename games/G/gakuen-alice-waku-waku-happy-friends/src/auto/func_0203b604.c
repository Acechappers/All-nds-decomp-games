#include "m2c.h"

void func_0203b604(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x26C);
    if ((temp_r1 >= 7) && (temp_r1 <= 0xA)) {
        M2C_FIELD(arg0, s32 *, 0x258) = 2;
        return;
    }
    if (temp_r1 == 3) {
        M2C_FIELD(arg0, s32 *, 0x258) = 1;
        return;
    }
    if (temp_r1 == 0xB) {
        M2C_FIELD(arg0, s32 *, 0x258) = 3;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
}
