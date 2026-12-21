#include "engine.h"
#include "m2c.h"

M2C_UNK func_02017cf8(M2C_UNK, M2C_UNK);

void func_0203d438(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6) {
    s32 temp_ip;
    s32 temp_r6;

    temp_ip                      = ((arg4 * 0x10) + 8) << 0xC;
    M2C_FIELD(arg1, s32 *, 0)    = (s32) arg6;
    M2C_FIELD(arg1, s32 *, 0xC)  = temp_ip;
    temp_r6                      = ((arg5 * 0x10) + 8) << 0xC;
    M2C_FIELD(arg1, s32 *, 0x10) = temp_r6;
    M2C_FIELD(arg1, s32 *, 4)    = func_02017cf8(temp_ip - (((arg2 * 0x10) + 8) << 0xC), (s32) arg6);
    M2C_FIELD(arg1, s32 *, 8)    = func_02017cf8(temp_r6 - (((arg3 * 0x10) + 8) << 0xC), (s32) arg6);
    M2C_FIELD(arg1, s32 *, 0x14) = arg4;
    M2C_FIELD(arg1, s32 *, 0x18) = arg5;
}
