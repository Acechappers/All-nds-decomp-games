#include "m2c.h"

extern void **data_021b0448;

void func_0215df84(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    temp_r1 = M2C_FIELD(arg0, void **, 0xB4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xF4)  = 0;
        M2C_FIELD(temp_r1, s32 *, 0xF8)  = 0;
        M2C_FIELD(temp_r1, s32 *, 0xFC)  = 0;
        temp_r1_2                        = M2C_FIELD(arg0, void **, 0xB4);
        M2C_FIELD(temp_r1_2, u8 *, 0x9C) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x9C) & ~1);
        temp_r1_3                        = M2C_FIELD(arg0, void **, 0xB4);
        M2C_FIELD(temp_r1_3, u8 *, 0x9C) = (u8) (M2C_FIELD(temp_r1_3, u8 *, 0x9C) & ~2);
        temp_r0                          = M2C_FIELD(arg0, void **, 0xB4);
        if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
        loop_6:
            if (var_r1 == (arg0 + 0xB0)) {
                *var_r2                        = M2C_FIELD(arg0, s32 *, 0xB0);
                M2C_FIELD(arg0, void **, 0xB4) = NULL;
                M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
            } else {
                var_r2 = var_r1;
                var_r1 = *var_r1;
                if (var_r1 != NULL) {
                    goto loop_6;
                }
            }
        }
    }
    temp_r1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xE4);
    if (temp_r1_4 != NULL) {
        M2C_FIELD(temp_r1_4, s32 *, 0x258) = (s32) (M2C_FIELD(temp_r1_4, s32 *, 0x258) & ~0x400000);
    }
    if (data_021b0448 != NULL) {
        M2C_FIELD(*data_021b0448, M2C_UNK(**)(void **, s32), 0xC)(data_021b0448, 0x90F9C412);
    }
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
}
