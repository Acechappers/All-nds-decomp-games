#include "m2c.h"

void func_02072b38(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, s32 *, 0) = 0xC;
            return;
        case 1:
            M2C_FIELD(arg1, s32 *, 0) = 0xD;
            return;
        case 2:
            M2C_FIELD(arg1, s32 *, 0) = 0xE;
            return;
        default:
            M2C_FIELD(arg1, s32 *, 0) = 7;
            return;
    }
}
