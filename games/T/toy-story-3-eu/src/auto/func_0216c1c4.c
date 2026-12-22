#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020e1b88(void *);                      /* extern */
M2C_UNK func_0215b12c(s32);                         /* extern */

void *func_0216c1c4(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r1_4;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    M2C_UNK *var_r2_4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    func_0215b12c(arg0 + 0xE4);
    temp_r0 = M2C_FIELD(arg0, void **, 0xE0);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0xDC)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0xDC);
            M2C_FIELD(arg0, void **, 0xE0) = NULL;
            M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xD8);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0xD4)) {
            *var_r2_2                      = M2C_FIELD(arg0, s32 *, 0xD4);
            M2C_FIELD(arg0, void **, 0xD8) = NULL;
            M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xD0);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_21:
        if (var_r1_3 == (arg0 + 0xCC)) {
            *var_r2_3                      = M2C_FIELD(arg0, s32 *, 0xCC);
            M2C_FIELD(arg0, void **, 0xD0) = NULL;
            M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_21;
            }
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0xC8);
    if ((temp_r0_4 != NULL) && (var_r1_4 = M2C_FIELD(temp_r0_4, s32 **, 8), var_r2_4 = temp_r0_4 + 8, (var_r1_4 != NULL))) {
    loop_29:
        if (var_r1_4 == (arg0 + 0xC4)) {
            *var_r2_4                      = M2C_FIELD(arg0, s32 *, 0xC4);
            M2C_FIELD(arg0, void **, 0xC8) = NULL;
            M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
        } else {
            var_r2_4 = var_r1_4;
            var_r1_4 = *var_r1_4;
            if (var_r1_4 != NULL) {
                goto loop_29;
            }
        }
    }
    func_020e1b88(arg0);
    func_02023864(arg0);
    return arg0;
}
