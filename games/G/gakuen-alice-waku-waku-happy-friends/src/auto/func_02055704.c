#include "m2c.h"

void func_02055704(void *arg0) {
    u16 var_r3;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x2C);
    var_r3  = M2C_FIELD(temp_r2, u16 *, 4);
    if ((s32) M2C_FIELD(temp_r2, s32 *, 0) > 0) {
        var_r3 = M2C_FIELD(temp_r2, u16 *, 6);
    }
    M2C_FIELD(arg0, u16 *, 0x14) = var_r3;
}
