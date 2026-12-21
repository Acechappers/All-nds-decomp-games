#include "m2c.h"

extern M2C_UNK data_020ae8c0;

void func_0203a508(s32 arg0) {
    M2C_FIELD(&data_020ae8c0, s32 *, 0x738) = arg0;
    M2C_FIELD(&data_020ae8c0, s8 *, 0x735)  = 1;
}
