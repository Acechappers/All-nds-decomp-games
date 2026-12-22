#include "m2c.h"

M2C_UNK func_0206aef4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a2644(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_021b03e8;
extern s32 data_021b0488;

void func_02053c70(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r3;
    void *temp_r3_2;

    if ((M2C_FIELD(&data_021b03e8, s32 *, 4) != 0) && (M2C_FIELD(&data_021b03e8, s32 *, 4) == data_021b0488)) {
        func_020a2644(data_021b0488, 0);
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xE4);
    if (temp_r0 != NULL) {
        func_0206aef4(temp_r0, 0x800);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xB0);
    if ((temp_r0_2 != NULL) && (var_r1 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2 = temp_r0_2 + 8, (var_r1 != NULL))) {
    loop_10:
        if (var_r1 == (arg0 + 0xAC)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0xAC);
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
            M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_10;
            }
        }
    }
    temp_r3                            = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xE4);
    M2C_FIELD(temp_r3, s32 *, 0x258)   = (s32) (M2C_FIELD(temp_r3, s32 *, 0x258) & ~0x400000);
    temp_r3_2                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r3_2, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0x2B0) | 0x800);
    temp_r0_3                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, s32, M2C_UNK), 0x10)(temp_r0_3, 0x93028EAF, 0x20);
}
