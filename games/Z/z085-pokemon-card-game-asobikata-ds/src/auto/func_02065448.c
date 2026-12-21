#include "m2c.h"

extern M2C_UNK data_020d2754;

s32 func_02065448(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 2) & *((u16 *) ((s8 *) &data_020d2754 + (arg1 * 2)))) {
        return 1;
    }
    return 0;
}
