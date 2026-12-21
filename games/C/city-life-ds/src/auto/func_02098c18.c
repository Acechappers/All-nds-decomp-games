#include "m2c.h"

extern M2C_UNK data_020b01d6;

s32 func_02098c18(s32 arg0) {
    if (*((u16 *) ((s8 *) &data_020b01d6 + (arg0 * 0x78))) == 0x10) {
        return 1;
    }
    return 0;
}
