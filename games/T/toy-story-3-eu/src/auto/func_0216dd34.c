/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_02080b14(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
extern M2C_UNK data_021a8ab0;

void *func_0216dd34(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r1_3;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    M2C_UNK *var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a8ab0;
    if (M2C_FIELD(arg0, void **, 0x25C) != NULL) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, void **, 0x264) != NULL) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, void **, 0x26C) != NULL) {
        func_020a1750();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x26C);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_11:
        if (var_r1 == (arg0 + 0x268)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x268);
            M2C_FIELD(arg0, void **, 0x26C) = NULL;
            M2C_FIELD(arg0, s32 *, 0x268)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_11;
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x264);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_19:
        if (var_r1_2 == (arg0 + 0x260)) {
            *var_r2_2                       = M2C_FIELD(arg0, s32 *, 0x260);
            M2C_FIELD(arg0, void **, 0x264) = NULL;
            M2C_FIELD(arg0, s32 *, 0x260)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_19;
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x25C);
    if ((temp_r0_3 != NULL) && (var_r1_3 = M2C_FIELD(temp_r0_3, s32 **, 8), var_r2_3 = temp_r0_3 + 8, (var_r1_3 != NULL))) {
    loop_27:
        if (var_r1_3 == (arg0 + 0x258)) {
            *var_r2_3                       = M2C_FIELD(arg0, s32 *, 0x258);
            M2C_FIELD(arg0, void **, 0x25C) = NULL;
            M2C_FIELD(arg0, s32 *, 0x258)   = 0;
        } else {
            var_r2_3 = var_r1_3;
            var_r1_3 = *var_r1_3;
            if (var_r1_3 != NULL) {
                goto loop_27;
            }
        }
    }
    func_02080b14(arg0);
    func_02023864(arg0);
    return arg0;
}
