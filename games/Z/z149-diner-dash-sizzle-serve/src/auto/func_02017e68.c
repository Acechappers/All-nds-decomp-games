#include "m2c.h"

extern M2C_UNK data_020b9e50;

void *func_02017e68(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020b9e50 + (arg0 << 0xB));
}
