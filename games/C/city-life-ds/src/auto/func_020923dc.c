#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
s32 func_0200ac20(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0200adbc(M2C_UNK *, s32, s32);             /* extern */

s32 func_020923dc(s32 arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_0200a940(sp0);
    if ((func_0200ac20(sp0, arg1) != 0) && (func_0200adbc(sp0, arg0 + 0xD4, 0x4868) == 0x4868)) {
        return 1;
    }
    return 0;
}
