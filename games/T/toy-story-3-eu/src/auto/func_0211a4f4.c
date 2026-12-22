/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
M2C_UNK func_020a1750();                            /* extern */
M2C_UNK func_0212f2d0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0215b12c(void *);                      /* extern */
extern M2C_UNK data_021a2088;
extern M2C_UNK data_021bd1f8;

void *func_0211a4f4(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2088;
    func_0212f2d0(&data_021bd1f8, 2, 0);
    if (M2C_FIELD(arg0, void **, 0x90) != NULL) {
        func_020a1750();
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x90);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_7:
        if (var_r1 == (arg0 + 0x8C)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0x8C);
            M2C_FIELD(arg0, void **, 0x90) = NULL;
            M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_7;
            }
        }
    }
    func_0215b12c(arg0 + 0x78);
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
