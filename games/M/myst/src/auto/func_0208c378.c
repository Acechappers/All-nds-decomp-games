#include "m2c.h"

extern M2C_UNK data_02181de0;

s32 func_0208c378(void) {
    if (M2C_FIELD(&data_02181de0, s32 *, 0x2C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_02181de0, s32 *, 0x2C) = 1;
    return 1;
}
