#include "m2c.h"

M2C_UNK func_02034820(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020e130c;

void func_020351f0(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(&data_020e130c, s32 *, 0x98) = arg2;
    func_02034820(arg2, arg0, arg1);
    M2C_FIELD(&data_020e130c, s32 *, 0x98) = 0;
}
