#include "m2c.h"

extern M2C_UNK data_020dee14;

void *func_02090b70(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020dee14 + (arg0 * 4));
}
