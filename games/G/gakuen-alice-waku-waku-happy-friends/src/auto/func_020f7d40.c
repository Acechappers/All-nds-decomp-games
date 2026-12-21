/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020f7e40(M2C_UNK, M2C_UNK);
M2C_UNK func_020f7e70(M2C_UNK, M2C_UNK);
M2C_UNK func_020f7ea4(M2C_UNK, M2C_UNK);

void func_020f7d40(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2FB4) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2FB4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2FB8) | 1);
    M2C_FIELD(arg0, s32 *, 0x2F98) = func_020f7e40(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2F9C) = func_020f7e70(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2FB0) = func_020f7ea4(arg0, arg1);
}
