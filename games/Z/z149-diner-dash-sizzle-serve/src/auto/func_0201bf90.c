#include "m2c.h"

extern M2C_UNK data_020c8518;

void func_0201bf90(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        M2C_FIELD(&data_020c8518, s8 *, 0x643)  = 1;
        M2C_FIELD(&data_020c8518, s8 *, 0x644)  = 0;
        M2C_FIELD(&data_020c8518, s32 *, 0x638) = arg2;
    }
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(&data_020c8518, s8 *, 0x653)  = 1;
    M2C_FIELD(&data_020c8518, s8 *, 0x654)  = 0;
    M2C_FIELD(&data_020c8518, s32 *, 0x648) = arg2;
}
