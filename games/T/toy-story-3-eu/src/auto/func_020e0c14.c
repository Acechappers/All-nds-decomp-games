/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020df454(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021a1328;

void *func_020e0c14(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020df454(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a1328;
    M2C_FIELD(arg0, s32 *, 0xC8)   = arg3;
    M2C_FIELD(arg0, s32 *, 0xCC)   = arg4;
    M2C_FIELD(arg0, s32 *, 0xD0)   = arg5;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    return arg0;
}
