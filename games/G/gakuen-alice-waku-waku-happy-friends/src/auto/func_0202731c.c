#include "m2c.h"

s32 func_020273c8();                                /* extern */
M2C_UNK func_020273d0(s32);                         /* extern */

void func_0202731c(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020273c8();
    }
    func_020273d0(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
