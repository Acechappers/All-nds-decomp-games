#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0219ea4c;
extern M2C_UNK data_021b0be8;

void func_020c1308(s32 arg0) {
    M2C_FIELD(&data_0219ea4c, s32 *, 8) = -1;
    if (M2C_FIELD(&data_021b0be8, s32 *, 0x7C) != 0) {
        M2C_FIELD(&data_021b0be8, s16 *, 0x6A) = (s16) arg0;
    } else {
        M2C_FIELD(&data_021b0be8, s16 *, 0x72) = (s16) arg0;
    }
    M2C_FIELD(&data_021b0be8, s32 *, 0x2C) = (s32) (u16) arg0;
}
