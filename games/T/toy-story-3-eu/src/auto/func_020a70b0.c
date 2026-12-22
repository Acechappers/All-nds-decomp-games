#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_02080b14(void *);                      /* extern */
M2C_UNK func_020c500c();                            /* extern */
M2C_UNK func_020ce34c(void *);                      /* extern */
extern M2C_UNK data_0219e490;

void *func_020a70b0(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e490;
    func_020c500c();
    func_020ce34c(arg0 + 0x208);
    temp_r0 = M2C_FIELD(arg0, void **, 0x1E8);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x1E4)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x1E4);
            M2C_FIELD(arg0, void **, 0x1E8) = NULL;
            M2C_FIELD(arg0, s32 *, 0x1E4)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x1E0);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0x1DC)) {
            *var_r2_2                       = M2C_FIELD(arg0, s32 *, 0x1DC);
            M2C_FIELD(arg0, void **, 0x1E0) = NULL;
            M2C_FIELD(arg0, s32 *, 0x1DC)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    func_02080b14(arg0);
    func_02023864(arg0);
    return arg0;
}
