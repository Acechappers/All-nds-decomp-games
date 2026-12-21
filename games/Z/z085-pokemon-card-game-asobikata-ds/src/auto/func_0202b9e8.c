#include "m2c.h"

void func_0202b9e8(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = -1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x34)(arg0, var_r1);
}
