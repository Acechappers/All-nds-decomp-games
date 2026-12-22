#include "m2c.h"

extern M2C_UNK data_02191660;

s32 func_02120d64(void) {
    if (!(M2C_FIELD(&data_02191660, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
