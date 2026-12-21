#include "m2c.h"

M2C_UNK func_02006544(s32, s32);                    /* extern */
s32 func_02006764(M2C_UNK);                         /* extern */
s32 func_02015e5c(s32, M2C_UNK);                    /* extern */

s32 func_020b96fc(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02006544(1 << (arg1 + M2C_FIELD(arg0, u8 *, 0x41)), func_02015e5c(0xFFB0FF, arg2));
    do {

    } while (func_02006764(0) != 0);
    return 0;
}
