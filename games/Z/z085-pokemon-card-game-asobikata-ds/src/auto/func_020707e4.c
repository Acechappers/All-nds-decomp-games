#include "m2c.h"

extern M2C_UNK data_020dd558;

void func_020707e4(void *arg0, void *arg1) {
    void *var_r1;

    var_r1                         = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dd558;
    M2C_FIELD(arg0, void **, 4)    = var_r1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    if (M2C_FIELD(var_r1, s32 *, 8) == 0) {
        return;
    }
    do {
        var_r1 += 0xC;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    } while (M2C_FIELD(var_r1, s32 *, 8) != 0);
}
