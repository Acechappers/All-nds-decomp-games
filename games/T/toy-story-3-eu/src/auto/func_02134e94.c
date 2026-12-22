/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
extern M2C_UNK data_021a2754;

void *func_02134e94(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2754;
    if (M2C_FIELD(arg0, void **, 0xAC) != NULL) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, void **, 0xA4) != NULL) {
        func_020a1750();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xAC);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_9:
        if (var_r1 == (arg0 + 0xA8)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0xA8);
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
            M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_9;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xA4);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_17:
        if (var_r1_2 == (arg0 + 0xA0)) {
            *var_r2_2                      = M2C_FIELD(arg0, s32 *, 0xA0);
            M2C_FIELD(arg0, void **, 0xA4) = NULL;
            M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_17;
            }
        }
    }
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
