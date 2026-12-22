#include "m2c.h"

M2C_UNK func_0201fb9c();                            /* extern */
s32 func_02020130(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_0201fc20;

s32 func_020201b8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02020130(arg0, arg1, &func_0201fc20, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201fb9c();
    return sp0;
}
