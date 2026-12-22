/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
extern M2C_UNK data_021a20d8;

void *func_0211b3b8(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a20d8;
    if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        func_020a1750();
        temp_r0 = M2C_FIELD(arg0, void **, 0x78);
        if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
        loop_6:
            if (var_r1 == (arg0 + 0x74)) {
                *var_r2                        = M2C_FIELD(arg0, s32 *, 0x74);
                M2C_FIELD(arg0, void **, 0x78) = NULL;
                M2C_FIELD(arg0, s32 *, 0x74)   = 0;
            } else {
                var_r2 = var_r1;
                var_r1 = *var_r1;
                if (var_r1 != NULL) {
                    goto loop_6;
                }
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x78);
    if ((temp_r0_2 != NULL) &&
        (var_r1_2 = M2C_FIELD(temp_r0_2, M2C_UNK **, 8), var_r2_2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
    loop_14:
        if (var_r1_2 == (arg0 + 0x74)) {
            *var_r2_2                         = M2C_FIELD(arg0, M2C_UNK **, 0x74);
            M2C_FIELD(arg0, void **, 0x78)    = NULL;
            M2C_FIELD(arg0, M2C_UNK **, 0x74) = NULL;
        } else {
            var_r2_2 = var_r1_2;
            var_r1_2 = *var_r1_2;
            if (var_r1_2 != NULL) {
                goto loop_14;
            }
        }
    }
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
