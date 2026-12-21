#include "m2c.h"

extern M2C_UNK data_020d1820;

void func_020224f4(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_020d1820, s32 *, 0x28) - 9) > 1U) {
        M2C_FIELD(&data_020d1820, s32 *, 0x30) = arg0;
    }
}
