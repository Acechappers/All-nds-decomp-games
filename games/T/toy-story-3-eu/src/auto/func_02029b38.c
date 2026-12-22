#include "m2c.h"

M2C_UNK func_0200b2b0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020e0c88(void *);                      /* extern */
extern M2C_UNK func_02029a8c;
extern M2C_UNK func_02029aec;

void *func_02029b38(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x87C);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x878)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x878);
            M2C_FIELD(arg0, void **, 0x87C) = NULL;
            M2C_FIELD(arg0, s32 *, 0x878)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    func_0200b2b0(arg0 + 0x7E8, 8, 0xC, &func_02029aec);
    func_0200b2b0(arg0 + 0xE4, 0x40, 0x1C, &func_02029a8c);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xE0);
    if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_13:
        if (var_r1_2 == (arg0 + 0xDC)) {
            *var_r2_2                      = M2C_FIELD(arg0, s32 *, 0xDC);
            M2C_FIELD(arg0, void **, 0xE0) = NULL;
            M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_13;
            }
        }
    }
    func_020e0c88(arg0);
    return arg0;
}
