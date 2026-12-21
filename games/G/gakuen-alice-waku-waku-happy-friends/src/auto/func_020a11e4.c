#include "m2c.h"

s32 func_020a129c();                                /* extern */
M2C_UNK func_020a12bc(s32);                         /* extern */

void func_020a11e4(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020a129c();
    }
    func_020a12bc(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
