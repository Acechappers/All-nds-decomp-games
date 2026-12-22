#include "m2c.h"

extern M2C_UNK data_020a9358;
extern M2C_UNK data_020a9370;

void func_02079610(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9370;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s16 *, 0x2A)   = 0;
    M2C_FIELD(arg0, u8 *, 0x2F)    = (u8) (M2C_FIELD(arg0, u8 *, 0x2F) & ~1);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0x28)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9358;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0x7369406D;
}
