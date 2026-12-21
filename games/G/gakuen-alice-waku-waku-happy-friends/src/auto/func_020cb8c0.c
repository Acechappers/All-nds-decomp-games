#include "m2c.h"

s32 func_020cb9f8();                                /* extern */
M2C_UNK func_020cba18(s32);                         /* extern */

void func_020cb8c0(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020cb9f8();
    }
    func_020cba18(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
