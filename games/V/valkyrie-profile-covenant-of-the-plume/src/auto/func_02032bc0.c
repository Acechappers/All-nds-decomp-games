#include "m2c.h"

M2C_UNK func_02032de4();                  /* extern */
M2C_UNK func_02032ed4();                            /* extern */
M2C_UNK func_02032f0c();                         /* extern */

void func_02032bc0(s32 arg0, void *arg1, s32 *arg2) {
    s32 sp0;
    s32 temp_r4;
    void *temp_r0;
    void *var_r0;
    void *var_r1;

    *arg2   = 0;
    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    func_02032ed4();
    temp_r0 = arg0 + (temp_r4 * 4);
    var_r1  = M2C_FIELD(temp_r0, void **, 8);
    if (var_r1 == NULL) {
        M2C_FIELD(temp_r0, void **, 8) = arg1;
    } else {
        var_r0 = M2C_FIELD(var_r1, void **, 4);
        if (var_r0 != NULL) {
            do {
                var_r1 = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
            } while (var_r0 != NULL);
        }
        M2C_FIELD(var_r1, void **, 4) = arg1;
        M2C_FIELD(arg1, void **, 0)   = var_r1;
    }
    func_02032f0c(arg0);
    func_02032de4(arg0, &sp0);
    if (sp0 != 0) {
        *arg2 = sp0;
    }
}
