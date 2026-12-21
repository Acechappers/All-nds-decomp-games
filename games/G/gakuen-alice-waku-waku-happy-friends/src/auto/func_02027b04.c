#include "m2c.h"

s32 func_02027d08();                                /* extern */
M2C_UNK func_02027d10(s32);                         /* extern */

void func_02027b04(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_02027d08();
    }
    func_02027d10(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
