#include "m2c.h"

void func_020fe098(void *arg0) {
    void **var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(*var_r0, M2C_UNK(**)(), 0xC)(var_r0);
}
