#include "m2c.h"

extern M2C_UNK data_020e130c;

s32 func_02035510(void) {
    if (M2C_FIELD(&data_020e130c, s32 *, 0x528) != 0) {
        return 1;
    }
    return 0;
}
