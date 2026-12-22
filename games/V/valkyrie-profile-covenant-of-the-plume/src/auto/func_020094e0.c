#include "m2c.h"

M2C_UNK func_020072f0();       /* extern */

s32 func_020094e0(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020072f0(M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg1, arg3);
    return 0;
}
