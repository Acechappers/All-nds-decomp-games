#include "engine.h"
#include "m2c.h"

M2C_UNK func_020740f8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02086100(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020862c0(M2C_UNK);
void func_02086310(M2C_UNK, M2C_UNK);

s32 func_02073c74(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp0[24];
    s32 temp_r4;

    func_02086100((s32) sp0, (s32) (u8) arg2, arg0);
    func_02086310((s32) sp0, arg2 + 1);
    temp_r4 = func_020740f8(arg0, arg1, (s32) sp0);
    func_020862c0((s32) sp0);
    return temp_r4;
}
