#include "m2c.h"

extern M2C_UNK data_0217e71c;

s32 func_0204bc10(s32 arg0, s32 arg1) {
    if (((u32) (*((M2C_UNK *) ((s8 *) &data_0217e71c + (arg1 * 8))) << 0x1A) >> 0x1E) != 0) {
        return 1;
    }
    return 0;
}
