#include "m2c.h"

M2C_UNK func_021047b0(s32);                         /* extern */

void func_02105a74(void *arg0) {
    s32 var_r0_3;
    void **var_r0;
    void **var_r0_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(*var_r0, M2C_UNK(**)(), 0x10)(var_r0);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0_2 != NULL) {
        var_r0_2 = M2C_FIELD(temp_r0_2, void ***, 8);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(*var_r0_2, M2C_UNK(**)(), 0x10)(var_r0_2);
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r0_3 != NULL) {
        var_r0_3 = M2C_FIELD(temp_r0_3, s32 *, 8);
    } else {
        var_r0_3 = 0;
    }
    func_021047b0(var_r0_3);
}
