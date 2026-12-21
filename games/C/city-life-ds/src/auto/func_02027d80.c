#include "m2c.h"

extern M2C_UNK data_020ba100;

s32 func_02027d80(s32 arg0, s32 arg1) {
    if (*((u8 *) ((s8 *) &data_020ba100 + (arg1 * 4))) == 0) {
        return 1;
    }
    return 0;
}
