#include "m2c.h"

s32 func_020c0c90(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return M2C_FIELD(arg0, s32 *, 0x18);
}
