/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
M2C_UNK func_020d1368(void *, void *, M2C_UNK);     /* extern */
extern M2C_UNK data_021a0ea0;
extern void *data_021b1fa8;

void *func_020d1bf4(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a0ea0;
    if (M2C_FIELD(arg0, u8 *, 0xAC) & 1) {
        func_020d1368(data_021b1fa8, arg0, 0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xAC) & 4) && (data_021b1fa8 != NULL)) {
        M2C_FIELD(data_021b1fa8, s32 *, 4) = (s32) (M2C_FIELD(data_021b1fa8, s32 *, 4) - 1);
    }
    if (data_021b1fa8 != NULL) {
        M2C_FIELD(data_021b1fa8, s32 *, 0) = (s32) (M2C_FIELD(data_021b1fa8, s32 *, 0) - 1);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xA8);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_12:
        if (var_r1 == (arg0 + 0xA4)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0xA4);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
            M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_12;
            }
        }
    }
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
