#include "m2c.h"

M2C_UNK func_02014dec();                            /* extern */
s32 func_02048378(s32);                             /* extern */

s32 func_020154c0(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02048378(arg0 + 8);
    func_02014dec();
    return temp_r4;
}
