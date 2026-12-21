#include "m2c.h"

M2C_UNK func_020483a4(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0206a680(s32);                         /* extern */

void func_02069280(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    func_020483a4(M2C_FIELD(arg0, s32 *, 0x4C), arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 4) = 0x10;
}
