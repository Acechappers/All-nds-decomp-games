#include "m2c.h"

void func_0210589c(void *arg0, M2C_UNK arg1) {
    void **var_r0;
    void **var_r0_2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(*var_r0, M2C_UNK(**)(void **, M2C_UNK), 8)(var_r0, arg1);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0_2 != NULL) {
        var_r0_2 = M2C_FIELD(temp_r0_2, void ***, 8);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(*var_r0_2, M2C_UNK(**)(void **, M2C_UNK), 8)(var_r0_2, arg1);
}
