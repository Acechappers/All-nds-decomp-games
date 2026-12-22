#include "m2c.h"

M2C_UNK func_0200c024();                            /* extern */
s32 func_0200c548();                /* extern */
extern M2C_UNK func_0200c064;

s32 func_0200c5f4(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200c548(&func_0200c064, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200c024();
    return sp0;
}
