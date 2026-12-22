#include "m2c.h"

M2C_UNK func_02114f00(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_0215d79c(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r3;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    if (arg0 != 4) {
        return;
    }
    temp_r1 = M2C_FIELD(arg2, void **, 0xB4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xF4)  = 0;
        M2C_FIELD(temp_r1, s32 *, 0xF8)  = 0;
        M2C_FIELD(temp_r1, s32 *, 0xFC)  = 0;
        temp_r1_2                        = M2C_FIELD(arg2, void **, 0xB4);
        M2C_FIELD(temp_r1_2, u8 *, 0x9C) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x9C) & ~1);
        temp_r1_3                        = M2C_FIELD(arg2, void **, 0xB4);
        M2C_FIELD(temp_r1_3, u8 *, 0x9C) = (u8) (M2C_FIELD(temp_r1_3, u8 *, 0x9C) & ~2);
        temp_r0                          = M2C_FIELD(arg2, void **, 0xB4);
        if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r3 = temp_r0 + 8, (var_r1 != NULL))) {
        loop_8:
            if (var_r1 == (arg2 + 0xB0)) {
                *var_r3                        = M2C_FIELD(arg2, s32 *, 0xB0);
                M2C_FIELD(arg2, void **, 0xB4) = NULL;
                M2C_FIELD(arg2, s32 *, 0xB0)   = 0;
            } else {
                var_r3 = var_r1;
                var_r1 = *var_r1;
                if (var_r1 != NULL) {
                    goto loop_8;
                }
            }
        }
    }
    func_02114f00(M2C_FIELD(arg2, s32 *, 0x14), 0x55, M2C_FIELD(arg2, s32 *, 0x64), 0);
}
