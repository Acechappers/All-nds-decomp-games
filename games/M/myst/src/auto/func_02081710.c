#include "m2c.h"

extern M2C_UNK data_0217f1c0;

s32 func_02081710(void) {
    if (!(M2C_FIELD(&data_0217f1c0, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
