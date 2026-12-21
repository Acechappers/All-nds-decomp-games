#include "m2c.h"

s32 func_020bcdf4();                                /* extern */
extern M2C_UNK data_020d6f74;

s32 func_020bb364(void) {
    return *((M2C_UNK *) ((s8 *) &data_020d6f74 + (func_020bcdf4() * 4)));
}
