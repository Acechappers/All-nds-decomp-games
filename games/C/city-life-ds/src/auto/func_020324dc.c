#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
M2C_UNK func_0200ac20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
M2C_UNK func_0200adbc(M2C_UNK *, M2C_UNK, s32);     /* extern */

void func_020324dc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[72];

    func_0200a940(sp0);
    func_0200ac20(sp0, arg1);
    func_0200adbc(sp0, arg2, 0x801);
    func_0200ac68(sp0);
}
