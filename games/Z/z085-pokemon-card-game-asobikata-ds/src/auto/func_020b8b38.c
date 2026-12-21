#include "m2c.h"

extern M2C_UNK data_020f2100;

void func_020b8b38(s16 arg0) {
    M2C_FIELD(&data_020f2100, s16 *, 8) = arg0;
}
