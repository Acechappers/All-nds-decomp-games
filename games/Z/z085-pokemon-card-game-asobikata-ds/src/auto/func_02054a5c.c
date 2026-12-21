#include "m2c.h"

M2C_UNK func_02054a94(void *, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_02054a5c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x82B4) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x8278) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    func_02054a94(arg0, arg1, arg2, arg4, arg3);
    return 1;
}
