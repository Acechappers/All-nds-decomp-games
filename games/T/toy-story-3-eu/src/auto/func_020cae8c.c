#include "m2c.h"

M2C_UNK func_020caef4(void *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_0219ec20;

void *func_020cae8c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, s32 arg4, u16 arg5) {
    func_020caef4(arg0, arg1, arg2, arg4, (s32) arg5);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219ec20;
    M2C_FIELD(arg0, s16 *, 0x76)   = arg3;
    return arg0;
}
