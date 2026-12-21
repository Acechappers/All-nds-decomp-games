#include "m2c.h"

extern M2C_UNK data_020a12f0;
extern s32 data_0213e778;

s32 func_020506d8(void) {
    return data_0213e778 * M2C_FIELD(&data_020a12f0, u16 *, 4);
}
