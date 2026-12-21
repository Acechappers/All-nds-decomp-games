#include "m2c.h"

s32 func_02063b1c(s32);                             /* extern */
s32 func_02063e90();                                /* extern */
M2C_UNK func_020f4ff8(void *);                      /* extern */

void func_020f4fa4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    if (func_02063e90() != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    if (func_02063b1c(M2C_FIELD(arg0, s32 *, 0x14)) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020f4ff8(arg0);
}
