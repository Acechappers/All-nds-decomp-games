#include "m2c.h"

M2C_UNK func_0200b2b0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020cf330(void *);                      /* extern */
M2C_UNK func_020dba10(void *);                      /* extern */
extern M2C_UNK func_020253b8;

void *func_02173dcc(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r5;

    func_02023864(M2C_FIELD(arg0, void **, 0xD8));
    temp_r5 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r5 != NULL) {
        func_020cf330(temp_r5);
        func_02023864(temp_r5);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xD0);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_7:
        if (var_r1 == (arg0 + 0xCC)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0xCC);
            M2C_FIELD(arg0, void **, 0xD0) = NULL;
            M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_7;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xC8);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_15:
        if (var_r1_2 == (arg0 + 0xC4)) {
            *var_r2_2                      = M2C_FIELD(arg0, s32 *, 0xC4);
            M2C_FIELD(arg0, void **, 0xC8) = NULL;
            M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_15;
            }
        }
    }
    func_0200b2b0(arg0 + 0xAC, 3, 8, &func_020253b8);
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xA8);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_23:
        if (var_r1_3 == (arg0 + 0xA4)) {
            *var_r2_3                      = M2C_FIELD(arg0, s32 *, 0xA4);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
            M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_23;
            }
        }
    }
    func_020dba10(arg0);
    func_02023864(arg0);
    return arg0;
}
