#include "m2c.h"

s32 func_020f3bc4();                                /* extern */
M2C_UNK func_020f3be4(s32);                         /* extern */

void func_020f3a8c(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020f3bc4();
    }
    func_020f3be4(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
