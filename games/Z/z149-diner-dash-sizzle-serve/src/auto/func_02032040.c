#include "m2c.h"

extern M2C_UNK data_020d6354;

u8 func_02032040(s32 arg0) {
    return *((u8 *) ((s8 *) &data_020d6354 + (arg0 << 5)));
}
