#include "m2c.h"

extern M2C_UNK data_020e1338;

void func_0209c414(void) {
    M2C_FIELD(M2C_FIELD(&data_020e1338, void **, 4), s16 *, 0x4A8) = 1;
    M2C_FIELD(&data_020e1338, u8 *, 0xE) = (u8) M2C_FIELD(M2C_FIELD(&data_020e1338, void **, 4), u8 *, 0x4AC);
    M2C_FIELD(&data_020e1338, s8 *, 0xC) = 5;
}
