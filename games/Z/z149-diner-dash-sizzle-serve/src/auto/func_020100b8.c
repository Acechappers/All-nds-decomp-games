#include "m2c.h"

s32 func_02038a14();                                /* extern */
extern M2C_UNK data_020b35f8;

void func_020100b8(void) {
    M2C_FIELD(&data_020b35f8, s32 *, 0xE0) = func_02038a14();
    M2C_FIELD(&data_020b35f8, s32 *, 0xE4) = 0;
}
