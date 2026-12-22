/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02159f04;

void func_02070e18(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02159f04;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg1, u16 *, 0x18)   = (u16) M2C_FIELD(arg0, u16 *, 0x18);
    M2C_FIELD(arg1, u8 *, 0x1A)    = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
}
