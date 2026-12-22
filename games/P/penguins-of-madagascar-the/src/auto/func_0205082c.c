/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02157230;

void func_0205082c(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02157230;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(arg1, s16 *, 0xA)    = (s16) M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg1, u8 *, 0x14)    = (u8) M2C_FIELD(arg0, u8 *, 0x14);
}
