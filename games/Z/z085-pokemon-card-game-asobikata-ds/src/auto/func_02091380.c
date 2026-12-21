#include "m2c.h"

s32 func_02091380(void *arg0, void *arg1) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), u16 *, 8) == 0x70) {
        if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 4)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
