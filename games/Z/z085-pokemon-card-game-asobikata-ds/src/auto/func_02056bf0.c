#include "m2c.h"

extern M2C_UNK data_020eca20;

void func_02056bf0(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_020eca20, s32 *, 0x10) - 9) > 1U) {
        M2C_FIELD(&data_020eca20, s32 *, 0x30) = arg0;
    }
}
