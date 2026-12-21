#include "m2c.h"

extern M2C_UNK data_020d630c;

s32 func_02032580(void) {
    if ((s32) M2C_FIELD(&data_020d630c, s32 *, 0x118) > 0) {
        return 1;
    }
    return 0;
}
