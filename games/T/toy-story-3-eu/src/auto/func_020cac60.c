/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020caef4(void *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_0219eca4;

void *func_020cac60(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6) {
    func_020caef4(arg0, arg1, arg2, arg5, (s32) arg6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219eca4;
    M2C_FIELD(arg0, s32 *, 0x78)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x7C)   = arg4;
    return arg0;
}
