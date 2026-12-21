#include "m2c.h"

extern M2C_UNK data_020e230c;

void func_020393d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5) {
    M2C_FIELD(&data_020e230c, s32 *, 0x21C) = arg0;
    M2C_FIELD(&data_020e230c, s32 *, 0x220) = arg1;
    M2C_FIELD(&data_020e230c, s32 *, 0x224) = arg2;
    M2C_FIELD(&data_020e230c, s32 *, 0x228) = arg3;
    M2C_FIELD(&data_020e230c, s32 *, 0x22C) = (s32) *arg4;
    M2C_FIELD(&data_020e230c, s32 *, 0x230) = (s32) *arg5;
}
