#include "m2c.h"

M2C_UNK func_02029ca0(s32, s32);                    /* extern */
M2C_UNK func_020d3304();                            /* extern */

s32 func_020d30f0(void **arg0, s32 arg1) {
    if (arg1 != 0x45786974) {
        if (arg1 == 0x496E6974) {
            func_02029ca0(M2C_FIELD(*arg0, s32 *, 0x3C), 0x496E6974);
        }
    } else {
        func_020d3304();
    }
    return 1;
}
