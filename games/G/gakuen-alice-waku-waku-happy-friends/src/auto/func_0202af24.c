#include "m2c.h"

s32 func_0202b020();                                /* extern */
M2C_UNK func_0202b040(s32);                         /* extern */

void func_0202af24(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_0202b020();
    }
    func_0202b040(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
