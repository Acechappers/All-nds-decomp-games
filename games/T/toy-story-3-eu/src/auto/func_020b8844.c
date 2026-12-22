/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0209c648(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
extern M2C_UNK data_0219e934;

void *func_020b8844(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e934;
    if (M2C_FIELD(arg0, void **, 0x154) != NULL) {
        func_020a1750();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x154);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_7:
        if (var_r1 == (arg0 + 0x150)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x150);
            M2C_FIELD(arg0, void **, 0x154) = NULL;
            M2C_FIELD(arg0, s32 *, 0x150)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_7;
            }
        }
    }
    func_0209c648(arg0);
    return arg0;
}
