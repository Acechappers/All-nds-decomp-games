#include "m2c.h"

extern M2C_UNK data_0210ac20;

void func_020b5e64(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_0210ac20, s32 *, 0x20) - 9) > 1U) {
        M2C_FIELD(&data_0210ac20, s32 *, 0x38) = arg0;
    }
}
