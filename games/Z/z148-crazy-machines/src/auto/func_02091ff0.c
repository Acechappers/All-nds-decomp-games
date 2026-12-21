#include "m2c.h"

s32 func_02091ff0(void **arg0, void **arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    void *temp_r2;
    void *temp_r3;

    if (arg0 == arg1) {
        return 0;
    }
    temp_r3 = M2C_FIELD(*arg1, void **, 4);
    temp_r2 = M2C_FIELD(*arg0, void **, 4);
    temp_r1 = M2C_FIELD(temp_r3, s32 *, 0x78);
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 0x78);
    if (temp_r0 < temp_r1) {
        return -1;
    }
    if (temp_r0 > temp_r1) {
        return 1;
    }
    temp_r1_2 = M2C_FIELD(temp_r3, s32 *, 0x7C);
    temp_r0_2 = M2C_FIELD(temp_r2, s32 *, 0x7C);
    if (temp_r0_2 < temp_r1_2) {
        return -1;
    }
    if (temp_r0_2 > temp_r1_2) {
        return 1;
    }
    temp_r1_3 = M2C_FIELD(temp_r3, s32 *, 0x80);
    temp_r0_3 = M2C_FIELD(temp_r2, s32 *, 0x80);
    if (temp_r0_3 < temp_r1_3) {
        return -1;
    }
    if (temp_r0_3 > temp_r1_3) {
        return 1;
    }
    return -1;
}
