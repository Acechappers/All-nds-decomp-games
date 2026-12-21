#include "m2c.h"

extern M2C_UNK data_020bd53c;

s32 func_02002834(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020bd53c + ((arg0 + 0xE) * 0x30)));
}
