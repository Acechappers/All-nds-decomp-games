#include "m2c.h"

extern M2C_UNK data_0213e84c;

s32 func_020996cc(void *arg0) {
    if ((M2C_FIELD(&data_0213e84c, s32 *, 0x87C) == 0) && (M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
        return 1;
    }
    return 0;
}
