#include "m2c.h"

void func_02047bb4(void *arg0, M2C_UNK (*arg1)(s32, s32, M2C_UNK), M2C_UNK arg2) {
    void *var_r6;

    var_r6 = arg0;
    if (var_r6 == NULL) {
        return;
    }
    do {
        arg1(M2C_FIELD(var_r6, s32 *, 0), M2C_FIELD(var_r6, s32 *, 4), arg2);
        var_r6 = M2C_FIELD(var_r6, void **, 0xC);
    } while (var_r6 != NULL);
}
