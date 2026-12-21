#include "m2c.h"

void func_020fd344(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x3C;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x3C;
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x28) = 3;
            M2C_FIELD(arg0, s32 *, 0x2C) = 6;
            return;
        default:
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r1 - 1);
            return;
    }
}
