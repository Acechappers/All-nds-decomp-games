#include "m2c.h"

M2C_UNK func_02007efc(M2C_UNK, s32, M2C_UNK);       /* extern */

s32 func_0200a0f8(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_02007efc(arg1, M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg3);
    return 0;
}
