#include "m2c.h"

s32 func_02071d8c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, u8 *, 0x1C)  = (u8) M2C_FIELD(arg1, u8 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, u8 *, 0x30)  = (u8) M2C_FIELD(arg1, u8 *, 0x30);
    M2C_FIELD(arg0, u8 *, 0x31)  = (u8) M2C_FIELD(arg1, u8 *, 0x31);
    M2C_FIELD(arg0, u8 *, 0x32)  = (u8) M2C_FIELD(arg1, u8 *, 0x32);
    M2C_FIELD(arg0, u8 *, 0x33)  = (u8) M2C_FIELD(arg1, u8 *, 0x33);
    return 1;
}
