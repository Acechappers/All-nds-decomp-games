#include "m2c.h"

extern M2C_UNK data_020e130c;

void func_02035a08(void) {
    M2C_FIELD(&data_020e130c, s32 *, 0xC0) = (s32) M2C_FIELD(&data_020e130c, s32 *, 0xB8);
}
