#include "m2c.h"

extern M2C_UNK data_020bbc00;

void func_02084250(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x67) != 1) {
        M2C_FIELD(&data_020bbc00, s8 *, 0xDD7) = 0;
    }
}
