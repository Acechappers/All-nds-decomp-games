#include "m2c.h"

s32 func_02024d70();                                /* extern */
extern M2C_UNK data_020ca2a8;

void func_02024d50(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    M2C_FIELD(&data_020ca2a8, s32 *, 0x8C) = func_02024d70();
}
