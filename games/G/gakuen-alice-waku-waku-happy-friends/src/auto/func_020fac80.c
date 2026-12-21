#include "m2c.h"

s32 func_020fad2c();                                /* extern */
M2C_UNK func_020fad34(s32);                         /* extern */

void func_020fac80(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020fad2c();
    }
    func_020fad34(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
