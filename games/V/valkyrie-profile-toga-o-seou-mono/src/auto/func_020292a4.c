#include "m2c.h"

extern M2C_UNK data_020b1700;

void func_020292a4(s32 arg0) {
    M2C_FIELD(&data_020b1700, s32 *, 4) = (s32) (M2C_FIELD(&data_020b1700, s32 *, 4) & ~(1 << arg0));
}
