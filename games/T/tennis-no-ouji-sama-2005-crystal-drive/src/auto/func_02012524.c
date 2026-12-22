#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02042a68;

void func_02012524(s32 arg0) {
    M2C_FIELD(&data_02042a68, s32 *, 0x1C) = arg0;
}
