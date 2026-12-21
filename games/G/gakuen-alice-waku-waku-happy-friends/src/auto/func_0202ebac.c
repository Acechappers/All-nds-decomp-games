#include "m2c.h"

M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
s32 func_0202c770(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_0210ea5c;

s32 func_0202ebac(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r4;

    func_0202c610(&sp0);
    temp_r4 = func_0202c770(&sp0, *((M2C_UNK *) ((s8 *) &data_0210ea5c + (arg1 * 4))));
    func_0202c650(&sp0);
    return temp_r4;
}
