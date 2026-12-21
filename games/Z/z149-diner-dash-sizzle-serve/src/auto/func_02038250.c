#include "m2c.h"

extern M2C_UNK data_020e1dec;

s32 func_02038250(s32 arg0) {
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_020e1dec + (arg0 * 4))) > 0) {
        return 1;
    }
    return 0;
}
