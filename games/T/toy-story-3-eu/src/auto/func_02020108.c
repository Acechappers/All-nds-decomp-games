#include "m2c.h"

M2C_UNK func_0201fb9c();                            /* extern */
s32 func_020200a4(M2C_UNK, M2C_UNK *, s32 *);       /* extern */
extern M2C_UNK func_0201fc20;

s32 func_02020108(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020200a4(arg0, &func_0201fc20, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201fb9c();
    return sp0;
}
