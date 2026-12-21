#include "m2c.h"

void func_020b378c(void *arg0, u32 arg1) {
    s32 var_r1;
    s32 var_r2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    switch (arg1) {
        default:
        /* fallthrough */
        case 0:
            temp_r1 = M2C_FIELD(arg0, void **, 0x40);
            var_r2  = M2C_FIELD(temp_r1, s32 *, 0);
            var_r1  = M2C_FIELD(temp_r1, s32 *, 4);
            break;
        case 1:
            temp_r1_2 = M2C_FIELD(arg0, void **, 0x40);
            var_r2    = M2C_FIELD(temp_r1_2, s32 *, 8);
            var_r1    = M2C_FIELD(temp_r1_2, s32 *, 0xC);
            break;
        case 2:
            temp_r1_3 = M2C_FIELD(arg0, void **, 0x40);
            var_r2    = M2C_FIELD(temp_r1_3, s32 *, 0x10);
            var_r1    = M2C_FIELD(temp_r1_3, s32 *, 0x14);
            break;
        case 3:
            temp_r1_4 = M2C_FIELD(arg0, void **, 0x40);
            var_r2    = M2C_FIELD(temp_r1_4, s32 *, 0x18);
            var_r1    = M2C_FIELD(temp_r1_4, s32 *, 0x1C);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r2;
    M2C_FIELD(arg0, s32 *, 4) = var_r1;
}
