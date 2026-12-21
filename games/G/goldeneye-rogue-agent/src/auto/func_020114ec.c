#include "m2c.h"

extern M2C_UNK data_020c1100;

void func_020114ec(s32 arg0) {
    M2C_FIELD(&data_020c1100, s32 *, 0x20) = arg0;
}
