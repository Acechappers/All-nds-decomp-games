#include "m2c.h"

extern M2C_UNK data_020d2820;

void func_0202421c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0x10) {
        M2C_FIELD(&data_020d2820, s32 *, 0x3F4) = 2;
    }
}
