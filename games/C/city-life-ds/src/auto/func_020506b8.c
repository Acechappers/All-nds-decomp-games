#include "m2c.h"

extern M2C_UNK data_020a12f0;
extern s32 data_0213e7ac;

s32 func_020506b8(void) {
    return data_0213e7ac * M2C_FIELD(&data_020a12f0, u16 *, 2);
}
