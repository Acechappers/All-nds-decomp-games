#include "m2c.h"

M2C_UNK func_02057928();                            /* extern */
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_020a1288;
extern M2C_UNK data_020a1298;

void *func_02065d74(void *arg0) {
    func_02057928();
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0209f7fc;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1288;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_020a1298;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s16 *, 0x68)      = 0;
    M2C_FIELD(arg0, s16 *, 0x6A)      = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)       = 0;
    M2C_FIELD(arg0, s8 *, 0x6D)       = 0;
    M2C_FIELD(arg0, s8 *, 0x6E)       = 0;
    return arg0;
}
