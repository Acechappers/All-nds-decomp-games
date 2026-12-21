#include "m2c.h"

extern M2C_UNK data_020f1420;

s32 func_020ab890(void) {
    if (!(M2C_FIELD(&data_020f1420, s32 *, 4) & 4)) {
        return 1;
    }
    return 0;
}
