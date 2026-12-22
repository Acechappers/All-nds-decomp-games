#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_02080b14(void *);                      /* extern */

void *func_0216b1c8(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1F0);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x1EC)) {
            *var_r2                         = M2C_FIELD(arg0, s32 *, 0x1EC);
            M2C_FIELD(arg0, void **, 0x1F0) = NULL;
            M2C_FIELD(arg0, s32 *, 0x1EC)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    func_02080b14(arg0);
    func_02023864(arg0);
    return arg0;
}
