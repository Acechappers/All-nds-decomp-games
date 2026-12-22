#include "m2c.h"

extern M2C_UNK data_0203bbeb;

u8 func_0200ec4c(s32 arg0) {
    return *((u8 *) ((s8 *) &data_0203bbeb + (arg0 * 8)));
}
