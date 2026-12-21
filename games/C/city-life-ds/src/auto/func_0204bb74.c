#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
s32 func_0200ac20(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
M2C_UNK func_0200adbc(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_0216da1c;

void func_0204bb74(s32 arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_0200a940(sp0);
    if (func_0200ac20(sp0, arg1) != 0) {
        func_0200adbc(sp0, &data_0216da1c, 0x1900);
    }
    func_0200ac68(sp0);
}
