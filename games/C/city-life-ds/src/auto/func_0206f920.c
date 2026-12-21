#include "m2c.h"

extern M2C_UNK data_021c3658;

s32 func_0206f920(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x106) != 0) {
        return 1;
    }
    if ((s32) M2C_FIELD(&data_021c3658, s32 *, 4) <= 0) {
        return 0;
    }
    if (arg1 <= (u32) M2C_FIELD(&data_021c3658, s32 *, 4)) {
        return 1;
    }
    return 0;
}
