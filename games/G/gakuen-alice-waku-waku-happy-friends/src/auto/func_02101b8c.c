#include "engine.h"
#include "m2c.h"

M2C_UNK func_02101c90(M2C_UNK, M2C_UNK);
M2C_UNK func_02101cc4(M2C_UNK, M2C_UNK);
M2C_UNK func_02101d00(M2C_UNK, M2C_UNK);

void func_02101b8c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xB64) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB64) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB68) = (s32) (M2C_FIELD(arg0, s32 *, 0xB68) | 1);
    M2C_FIELD(arg0, s32 *, 0xB48) = func_02101c90(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB4C) = func_02101cc4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB60) = func_02101d00(arg0, arg1);
}
