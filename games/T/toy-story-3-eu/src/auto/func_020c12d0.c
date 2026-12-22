#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0219ea4c;
extern M2C_UNK data_021b0be8;

void func_020c12d0(s32 arg0) {
    M2C_FIELD(&data_0219ea4c, s32 *, 8) = -1;
    if (M2C_FIELD(&data_021b0be8, s32 *, 0x7C) != 0) {
        M2C_FIELD(&data_021b0be8, s8 *, 0x68) = (s8) arg0;
    } else {
        M2C_FIELD(&data_021b0be8, s8 *, 0x70) = (s8) arg0;
    }
    M2C_FIELD(&data_0219ea4c, s32 *, 4) = (s32) (u8) arg0;
}
