#include "m2c.h"

M2C_UNK func_0212d8b0(void *);                      /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

s32 func_02122be8(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0x100) {
        temp_r4 = func_0212f59c();
        if (!(M2C_FIELD(arg0, s32 *, 0xC) & 8)) {
            do {
                func_0212d8b0(arg0 + 0x18);
            } while (!(M2C_FIELD(arg0, s32 *, 0xC) & 8));
        }
        func_0212f5b0(temp_r4);
        var_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~8);
    }
    return var_r1;
}
