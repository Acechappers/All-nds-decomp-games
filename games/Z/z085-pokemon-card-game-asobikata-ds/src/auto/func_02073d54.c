#include "engine.h"
#include "m2c.h"

M2C_UNK func_020742e0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02086100(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020862c0(M2C_UNK);
void func_02086310(M2C_UNK, M2C_UNK);

s32 func_02073d54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp0[24];
    s32 temp_r4;

    func_02086100((s32) sp0, (s32) (u8) arg3, arg0);
    func_02086310((s32) sp0, arg3);
    temp_r4 = func_020742e0(arg0, arg1, arg2, (s32) sp0);
    func_020862c0((s32) sp0);
    return temp_r4;
}
