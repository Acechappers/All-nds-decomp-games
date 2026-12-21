#include "m2c.h"

extern M2C_UNK data_020dee4c;

void *func_02090b80(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020dee4c + (arg0 * 4));
}
