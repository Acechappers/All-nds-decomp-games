#include "m2c.h"

M2C_UNK func_0200b5c0();                            /* extern */
s32 func_0200b654(M2C_UNK *);                       /* extern */
M2C_UNK func_0200b890(M2C_UNK, M2C_UNK *);          /* extern */

void func_0202b9f4(M2C_UNK arg0) {
    u8 sp0[8];

    do {
        func_0200b5c0();
    } while (func_0200b654(sp0) != 0);
    func_0200b890(arg0, sp0);
}
