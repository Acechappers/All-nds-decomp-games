#include "m2c.h"

M2C_UNK func_0200ba08();                            /* extern */
s32 func_0200bea4(M2C_UNK *, s32 *);                /* extern */
extern M2C_UNK func_0200ba48;

s32 func_0200bf50(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200bea4(&func_0200ba48, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ba08();
    return sp0;
}
