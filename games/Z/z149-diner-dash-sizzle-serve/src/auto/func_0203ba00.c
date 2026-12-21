#include "m2c.h"

extern M2C_UNK data_020e230c;
extern M2C_UNK data_020e2a60;

void *func_0203ba00(void) {
    if (M2C_FIELD(&data_020e230c, s32 *, 0x750) == -1) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_020e2a60 + (M2C_FIELD(&data_020e230c, s32 *, 0x750) << 5));
}
