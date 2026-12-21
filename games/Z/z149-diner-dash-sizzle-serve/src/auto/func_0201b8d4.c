#include "m2c.h"

extern M2C_UNK data_020c8518;

void func_0201b8d4(s32 arg0, s32 arg1, s8 arg2) {
    if (arg0 != 0) {
        M2C_FIELD(&data_020c8518, s8 *, 0x645) = arg2;
    }
    if (arg1 != 0) {
        M2C_FIELD(&data_020c8518, s8 *, 0x655) = arg2;
    }
}
