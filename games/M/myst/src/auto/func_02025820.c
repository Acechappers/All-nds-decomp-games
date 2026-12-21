#include "m2c.h"

extern M2C_UNK data_020ca2a8;

void func_02025820(s32 arg0) {
    if (arg0 != M2C_FIELD(&data_020ca2a8, s32 *, 0x60)) {
        M2C_FIELD(&data_020ca2a8, s32 *, 0x60) = arg0;
    }
}
