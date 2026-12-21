#include "m2c.h"

extern M2C_UNK data_020e1e24;

u8 func_0203883c(s32 arg0) {
    return *((u8 *) ((s8 *) &data_020e1e24 + (arg0 * 8)));
}
