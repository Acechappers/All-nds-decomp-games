#include "m2c.h"

void func_020aa760(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 2U) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D) = (s8) var_r1;
}
