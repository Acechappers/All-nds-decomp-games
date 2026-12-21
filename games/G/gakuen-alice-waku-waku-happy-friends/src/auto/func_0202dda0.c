#include "m2c.h"

extern M2C_UNK data_02158640;

s32 func_0202dda0(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK(**)(), 0x14)(arg0);
    if (M2C_FIELD(&data_02158640, s32 *, 4) == 1) {
        return 1;
    }
    return 0;
}
