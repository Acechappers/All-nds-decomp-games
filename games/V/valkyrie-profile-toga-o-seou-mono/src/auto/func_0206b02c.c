#include "m2c.h"

extern M2C_UNK data_02094f0c;
extern M2C_UNK data_02094f90;
extern M2C_UNK data_02095038;
extern M2C_UNK data_020951a0;

s32 func_0206b02c(u32 arg0) {
    if (arg0 >= 0x100U) {
        return ((arg0 - 0x100) * 6) + (s32) &data_020951a0;
    }
    if (arg0 >= 0x65U) {
        return ((arg0 - 0x65) * 6) + (s32) &data_02095038;
    }
    if (arg0 >= 0x33U) {
        return ((arg0 - 0x33) * 6) + (s32) &data_02094f0c;
    }
    return ((arg0 - 1) * 6) + (s32) &data_02094f90;
}
