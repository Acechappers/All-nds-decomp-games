#include "m2c.h"

s32 func_0201c040();                                /* extern */
s32 func_0201c08c();                                /* extern */
extern M2C_UNK data_020b1a98;

s32 func_02008bf8(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020b1a98, s8 *, 0x26) == 1) {
        if (func_0201c040() != 0) {
            var_r0 = 0x32;
        } else {
            var_r0 = 0x64;
        }
        return var_r0;
    }
    if (func_0201c08c() != 0) {
        return 0x32;
    }
    return 0;
}
