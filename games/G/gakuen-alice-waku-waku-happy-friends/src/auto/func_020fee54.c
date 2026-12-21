#include "m2c.h"

M2C_UNK func_020fef4c(void *, s32);                 /* extern */

void func_020fee54(void *arg0, void *arg1) {
    void **var_r0;
    void **var_r0_2;
    void *temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    func_020fef4c(arg0, M2C_FIELD(*var_r0, s32(**)(), 0x28)(var_r0));
    temp_r0 = M2C_FIELD(arg1, void **, 4);
    if (temp_r0 != NULL) {
        var_r0_2 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0_2 = NULL;
    }
    if (M2C_FIELD(*var_r0_2, s32(**)(), 0x34)(var_r0_2) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x18) = 0;
}
