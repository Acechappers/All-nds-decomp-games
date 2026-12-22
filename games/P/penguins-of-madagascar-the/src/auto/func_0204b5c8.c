#include "m2c.h"

extern M2C_UNK data_02187c68;

void func_0204b5c8(s32 arg0) {
    M2C_FIELD(&data_02187c68, s32 *, 8) = (s32) (M2C_FIELD(&data_02187c68, s32 *, 8) & ~(1 << arg0));
}
