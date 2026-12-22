#include "m2c.h"

s32 func_020ffb20(M2C_UNK, M2C_UNK *);              /* extern */
extern M2C_UNK data_021688dc;

s32 func_020fdd8c(s32 arg0, M2C_UNK arg1) {
    if (func_020ffb20(arg1, &data_021688dc) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
