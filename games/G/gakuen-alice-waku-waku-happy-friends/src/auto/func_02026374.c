#include "m2c.h"

s16 func_02017cf8(M2C_UNK, u16);                    /* extern */

void func_02026374(void *arg0, u16 arg1, s16 arg2) {
    M2C_FIELD(arg0, u16 *, 0xC8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xCA) = arg2;
    M2C_FIELD(arg0, s16 *, 0xCC) = func_02017cf8(0x20, M2C_FIELD(arg0, u16 *, 0xC8));
}
