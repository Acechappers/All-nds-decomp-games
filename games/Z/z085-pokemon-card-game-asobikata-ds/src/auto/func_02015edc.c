#include "m2c.h"

void func_02015edc(void *arg0, void *arg1, s32 arg2) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r3;
    void *temp_r3_2;

    if (arg2 != 0) {
        M2C_FIELD(arg1, s32 *, 0)   = (s32) (M2C_FIELD(arg1, s32 *, 0) | 0x8000);
        M2C_FIELD(arg1, s8 *, 0x27) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
            temp_r3 = M2C_FIELD(arg1, void **, 0x28);
            temp_r2 = M2C_FIELD(arg1, void **, 0x2C);
            if (temp_r3 != NULL) {
                M2C_FIELD(temp_r3, void **, 0x2C) = temp_r2;
            } else {
                M2C_FIELD(arg0, void **, 0x20) = temp_r2;
            }
            temp_r3_2 = M2C_FIELD(arg1, void **, 0x2C);
            temp_r2_2 = M2C_FIELD(arg1, void **, 0x28);
            if (temp_r3_2 != NULL) {
                M2C_FIELD(temp_r3_2, void **, 0x28) = temp_r2_2;
            } else {
                M2C_FIELD(arg0, void **, 0x24) = temp_r2_2;
            }
            temp_r2_3 = M2C_FIELD(arg0, void **, 0x20);
            if (temp_r2_3 != NULL) {
                M2C_FIELD(temp_r2_3, void **, 0x28) = arg1;
            }
            M2C_FIELD(arg1, void **, 0x28) = NULL;
            M2C_FIELD(arg1, void **, 0x2C) = (void *) M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(arg0, void **, 0x20) = arg1;
        }
    } else {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~0x8000);
    }
    M2C_FIELD(arg0, s8 *, 0x33) = 1;
}
