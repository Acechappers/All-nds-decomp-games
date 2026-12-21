#include "m2c.h"

void func_02090eec(void *arg0, void *arg1) {
    s32 var_r4;
    void **var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    var_r4  = 1;
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    if (M2C_FIELD(*var_r0, s32(**)(), 0x44)(var_r0) == 1) {
        var_r4 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18)   = var_r4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x18) = var_r4;
}
