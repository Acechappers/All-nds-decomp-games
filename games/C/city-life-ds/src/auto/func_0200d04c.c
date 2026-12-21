#include "m2c.h"

extern M2C_UNK data_020e5d60;

s32 func_0200d04c(void) {
    if (M2C_FIELD(&data_020e5d60, s32 *, 0x114) != 0) {
        return 1;
    }
    return 0;
}
