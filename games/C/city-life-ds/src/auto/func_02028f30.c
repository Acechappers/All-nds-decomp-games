#include "m2c.h"

s32 func_02028b38();                                /* extern */
extern M2C_UNK data_020b4cf8;

s32 func_02028f30(void) {
    return *((M2C_UNK *) ((s8 *) &data_020b4cf8 + (func_02028b38() * 8)));
}
