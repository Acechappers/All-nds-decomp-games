#include "m2c.h"

s32 func_020ba338();                                /* extern */
M2C_UNK func_020ba358(s32);                         /* extern */

void func_020ba23c(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020ba338();
    }
    func_020ba358(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
