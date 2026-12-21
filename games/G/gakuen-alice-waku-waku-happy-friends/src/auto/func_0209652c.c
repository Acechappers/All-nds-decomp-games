#include "m2c.h"

void func_0209652c(void *arg0) {
    s16 var_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(temp_r2, s32 *, 0) == *M2C_FIELD(temp_r2, s32 **, 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = var_r1;
}
