#include "engine.h"
#include "m2c.h"

M2C_UNK func_020185f0(M2C_UNK);

extern M2C_UNK data_020c8518;

void func_0201a5d8(s32 arg0) {
    M2C_FIELD(&data_020c8518, u8 *, 0x10)  = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(&data_020c8518, u8 *, 0x11)  = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(&data_020c8518, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(&data_020c8518, s32 *, 0xC)  = func_020185f0(arg0);
}
