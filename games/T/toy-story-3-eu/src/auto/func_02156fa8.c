#include "m2c.h"

extern M2C_UNK data_021c12b0;

void func_02156fa8(s32 arg0) {
    M2C_FIELD(&data_021c12b0, s32 *, 4) = (s32) (M2C_FIELD(&data_021c12b0, s32 *, 4) & ~(1 << arg0));
}
