#include "m2c.h"

extern M2C_UNK data_020e230c;

void func_02039124(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_020e230c, s8 *, 0x184) = arg0;
    M2C_FIELD(&data_020e230c, s8 *, 0x185) = arg1;
}
