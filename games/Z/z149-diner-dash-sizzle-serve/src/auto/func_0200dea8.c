#include "m2c.h"

void func_0200dea8(void **arg0, void *arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s8 *, 3);
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 >= 0xFF) {
        var_r1 = 0xFF;
    }
    M2C_FIELD(M2C_FIELD(*arg0, void **, 0xC), s8 *, 0x1F) = (s8) var_r1;
}
