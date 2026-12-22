#include "m2c.h"

M2C_UNK func_0200a6f4(M2C_UNK, s32, s32);           /* extern */

void func_0200f478(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r4;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    var_r4  = arg2;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) (temp_r3 + var_r4) >= temp_r2) {
        var_r4 = temp_r2 - temp_r3;
    }
    func_0200a6f4(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) + temp_r3, var_r4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
}
