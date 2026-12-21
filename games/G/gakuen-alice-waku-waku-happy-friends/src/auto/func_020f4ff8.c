#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */
M2C_UNK func_020f4fa4(void *);                      /* extern */

void func_020f4ff8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0x14), 0) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0x14), 3) != 0)) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    if (func_02063e90() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020f4fa4(arg0);
}
