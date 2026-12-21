#include "m2c.h"

extern M2C_UNK data_020eee84;

void func_020a7368(s32 arg0) {
    M2C_FIELD(&data_020eee84, s32 *, 4) = (s32) (M2C_FIELD(&data_020eee84, s32 *, 4) & ~(1 << arg0));
}
