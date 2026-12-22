#include "m2c.h"

extern M2C_UNK data_02094f00;
extern M2C_UNK data_02094f84;
extern M2C_UNK data_0209502c;
extern M2C_UNK data_02095194;

s32 func_0206b02c(u32 arg0) {
    if (arg0 >= 0x100U) {
        return ((arg0 - 0x100) * 6) + (s32) &data_02095194;
    }
    if (arg0 >= 0x65U) {
        return ((arg0 - 0x65) * 6) + (s32) &data_0209502c;
    }
    if (arg0 >= 0x33U) {
        return ((arg0 - 0x33) * 6) + (s32) &data_02094f00;
    }
    return ((arg0 - 1) * 6) + (s32) &data_02094f84;
}
