#include "m2c.h"

s32 func_020033bc();                                /* extern */
extern M2C_UNK data_020e3b60;

void func_02004c3c(void) {
    M2C_FIELD(&data_020e3b60, s32 *, 0x18) = func_020033bc();
}
