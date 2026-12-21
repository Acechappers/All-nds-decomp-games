#include "m2c.h"

M2C_UNK func_020bf540();                            /* extern */
s32 func_020bf924(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_020bf5c4;

s32 func_020bf96c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_020bf924(arg0, arg1, arg2, &func_020bf5c4, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020bf540();
    return sp4;
}
