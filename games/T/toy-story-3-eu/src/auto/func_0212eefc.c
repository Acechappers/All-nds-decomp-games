/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
extern M2C_UNK data_021a2620;

void *func_0212eefc(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2620;
    if (M2C_FIELD(arg0, void **, 0x7C) != NULL) {
        func_020a1750();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x7C);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_7:
        if (var_r1 == (arg0 + 0x78)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0x78);
            M2C_FIELD(arg0, void **, 0x7C) = NULL;
            M2C_FIELD(arg0, s32 *, 0x78)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_7;
            }
        }
    }
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
