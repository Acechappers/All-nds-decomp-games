#include "m2c.h"

s32 func_0204bbc8();                                /* extern */
extern M2C_UNK data_021ade20;

void func_020486c4(void) {
    if (func_0204bbc8() != 0) {
        M2C_FIELD(&data_021ade20, s32 *, 0x34) = 0;
    }
}
