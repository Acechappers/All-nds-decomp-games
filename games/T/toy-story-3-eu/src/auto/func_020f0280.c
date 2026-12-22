#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_021b2614;

void func_020f0280(s32 arg0) {
    M2C_FIELD(&data_021b2614, u8 *, 0x50) =
        (u8) ((M2C_FIELD(&data_021b2614, u8 *, 0x50) & ~0x10) | ((u32) ((u8) arg0 << 0x1F) >> 0x1B));
}
