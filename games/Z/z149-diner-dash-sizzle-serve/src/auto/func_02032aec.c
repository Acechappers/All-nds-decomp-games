#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02032aec(void) {
    if ((s32) M2C_FIELD(&data_020d630c, s32 *, 0x114) < (s32) M2C_FIELD(&data_020d630c, s32 *, 0x110)) {
        M2C_FIELD(&data_020d630c, s32 *, 0x114) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x114) + 1);
    }
}
