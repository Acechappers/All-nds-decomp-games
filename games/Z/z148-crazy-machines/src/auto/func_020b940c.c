#include "m2c.h"

M2C_UNK func_020064a0(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02006764(M2C_UNK);                         /* extern */

s32 func_020b940c(void *arg0, s32 arg1) {
    func_020064a0(1 << (arg1 + M2C_FIELD(arg0, u8 *, 0x41)), 0, 0, 0);
    do {

    } while (func_02006764(0) != 0);
    return 0;
}
