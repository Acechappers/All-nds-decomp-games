#include "m2c.h"

s32 func_0202d314();                                /* extern */
M2C_UNK func_0202d334(s32);                         /* extern */

void func_0202d208(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_0202d314();
    }
    func_0202d334(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
