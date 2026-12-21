#include "m2c.h"

extern M2C_UNK data_021135bc;
extern M2C_UNK func_02055850;

void func_02055818(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = (s32) (M2C_FIELD(&data_021135bc, s16 *, 0) << 0xC);
    M2C_FIELD(arg0, s32 *, 4)         = (s32) (M2C_FIELD(&data_021135bc, s16 *, 2) << 0xC);
    M2C_FIELD(arg0, s16 *, 0x12)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_02055850;
}
