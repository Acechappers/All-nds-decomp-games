#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
M2C_UNK func_0200ac20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
M2C_UNK func_020339f8(M2C_UNK, M2C_UNK *);          /* extern */

void func_020339b8(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_0200a940(sp0);
    func_0200ac20(sp0, arg1);
    func_020339f8(arg0, sp0);
    func_0200ac68(sp0);
}
