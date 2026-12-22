/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0215f5f8;

void func_0209a7c4(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0215f5f8;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, u16 *, 0x10)   = (u16) M2C_FIELD(arg0, u16 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0x12)   = (u16) M2C_FIELD(arg0, u16 *, 0x12);
    M2C_FIELD(arg1, u16 *, 0x14)   = (u16) M2C_FIELD(arg0, u16 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x18)   = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x20)   = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, u8 *, 0x24)    = (u8) M2C_FIELD(arg0, u8 *, 0x24);
    M2C_FIELD(arg1, u8 *, 0x25)    = (u8) M2C_FIELD(arg0, u8 *, 0x25);
}
