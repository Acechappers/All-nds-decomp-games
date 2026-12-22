#include "m2c.h"

s32 func_0201c7a0();                                /* extern */
extern M2C_UNK data_02199a68;

s32 func_0201af64(void) {
    return *((M2C_UNK *) ((s8 *) &data_02199a68 + (func_0201c7a0() * 4)));
}
