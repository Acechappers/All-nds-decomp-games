#include "m2c.h"

s32 func_02018480(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r1 == 0xFF) {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xC);
    }
    return var_r1;
}
