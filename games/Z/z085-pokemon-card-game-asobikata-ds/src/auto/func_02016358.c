#include "m2c.h"

void func_02016358(void *arg0) {
    s32 temp_r2;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x20);
    if (var_r3 == NULL) {
        return;
    }
    do {
        temp_r2 = M2C_FIELD(var_r3, s32 *, 0);
        if (!(temp_r2 & 0x8000) && (temp_r2 & 1)) {
            M2C_FIELD(var_r3, s8 *, 0x25) = 1;
            M2C_FIELD(var_r3, s8 *, 0x27) = 0;
        }
        var_r3 = M2C_FIELD(var_r3, void **, 0x2C);
    } while (var_r3 != NULL);
}
