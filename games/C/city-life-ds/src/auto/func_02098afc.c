#include "m2c.h"

extern M2C_UNK data_020b01d6;

s32 func_02098afc(s32 arg0) {
    if (*((u16 *) ((s8 *) &data_020b01d6 + (arg0 * 0x78))) == 7) {
        return 1;
    }
    return 0;
}
