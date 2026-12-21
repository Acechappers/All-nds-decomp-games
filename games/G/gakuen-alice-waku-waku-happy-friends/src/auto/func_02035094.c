#include "m2c.h"

M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
s32 func_0202c6ec(M2C_UNK *, s32);                  /* extern */

s32 func_02035094(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 var_r4;

    var_r4 = 0;
    func_0202c610(&sp0);
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r4 = arg2;
            break;
        case 2:
            if (arg2 < 0x3E8) {
                var_r4 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x34);
            } else {
                var_r4 = M2C_FIELD((arg0 + ((arg2 - 0x3E8) * 4)), s32 *, 0x1B4);
            }
            break;
        case 3:
            var_r4 = func_0202c6ec(&sp0, arg2);
            break;
    }
    func_0202c650(&sp0);
    return var_r4;
}
