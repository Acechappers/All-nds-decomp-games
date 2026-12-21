#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

s32 func_02072d80(void *arg0, u32 arg1) {
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x18)) {
        func_0207194c();
    }
    return M2C_FIELD(arg0, s32 *, 0x1C) + arg1;
}
