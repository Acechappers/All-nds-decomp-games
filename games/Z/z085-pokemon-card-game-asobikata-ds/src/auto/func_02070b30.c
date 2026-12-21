#include "m2c.h"

s32 func_02070ae8();                                /* extern */
extern M2C_UNK data_020ee528;

void func_02070b30(void) {
    M2C_FIELD(&data_020ee528, s32 *, 4) = func_02070ae8();
}
