#include "m2c.h"

M2C_UNK func_0209249c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02091968(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    void **var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    temp_r0 = M2C_FIELD(*var_r0, s32(**)(), 0x48)(var_r0);
    switch (temp_r0) {                              /* irregular */
        case 3:
            func_0209249c(arg0, 1, 1);
            return;
        case 4:
            func_0209249c(arg0, 0, 1);
            return;
        case -1:
            func_0209249c(arg0, 0, 0);
            func_0209249c(arg0, 1, 0);
            return;
    }
}
