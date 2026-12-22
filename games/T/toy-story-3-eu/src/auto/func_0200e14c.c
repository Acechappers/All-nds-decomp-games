#include "m2c.h"

extern M2C_UNK data_021a9d00;

s32 func_0200e14c(void) {
    if (!(M2C_FIELD(&data_021a9d00, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
