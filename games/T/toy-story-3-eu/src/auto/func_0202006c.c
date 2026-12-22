#include "m2c.h"

M2C_UNK func_0201fb9c();                            /* extern */
s32 func_02020024(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_0201fc20;

s32 func_0202006c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_02020024(arg0, arg1, arg2, &func_0201fc20, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201fb9c();
    return sp4;
}
