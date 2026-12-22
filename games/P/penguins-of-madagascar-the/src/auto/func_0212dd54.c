#include "m2c.h"

s32 func_0212f670();                                /* extern */
extern M2C_UNK data_02146f1c;

s32 func_0212dd54(void) {
    return *((M2C_UNK *) ((s8 *) &data_02146f1c + (func_0212f670() * 4)));
}
