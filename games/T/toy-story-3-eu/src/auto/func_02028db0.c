#include "m2c.h"

M2C_UNK func_020a1750();                            /* extern */

s32 func_02028db0(s32 arg0, void *arg1) {
    if (arg0 != 0) {
        func_020a1750();
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s32 *, 0xDC) = (s32) (M2C_FIELD(arg1, s32 *, 0xDC) - 1);
        }
    }
    return 1;
}
