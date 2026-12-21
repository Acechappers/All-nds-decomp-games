#include "m2c.h"

s32 func_020aac5c();                                /* extern */
M2C_UNK func_020aac7c(s32);                         /* extern */

void func_020aab60(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020aac5c();
    }
    func_020aac7c(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
