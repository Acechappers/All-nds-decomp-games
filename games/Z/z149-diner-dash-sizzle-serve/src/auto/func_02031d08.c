#include "m2c.h"

extern M2C_UNK data_020d6348;

s32 func_02031d08(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d6348 + (arg0 << 5)));
}
