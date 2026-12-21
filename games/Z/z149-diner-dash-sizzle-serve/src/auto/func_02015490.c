#include "m2c.h"

M2C_UNK func_02014dec();                            /* extern */
s32 func_02048368(s32);                             /* extern */

s32 func_02015490(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02048368(arg0 + 8);
    func_02014dec();
    return temp_r4;
}
