#include "m2c.h"

s32 func_02066494();                                /* extern */
M2C_UNK func_0207a040(s32);                         /* extern */

void func_0207a008(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_02066494();
    }
    func_0207a040(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
