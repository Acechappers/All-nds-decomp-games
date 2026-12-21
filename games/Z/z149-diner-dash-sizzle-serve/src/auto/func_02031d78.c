#include "m2c.h"

extern M2C_UNK data_020d634c;

s32 func_02031d78(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d634c + (arg0 << 5)));
}
