#include "m2c.h"

s32 func_0205bb2c(s32, s32);                        /* extern */
extern M2C_UNK data_02115418;

void func_0206a420(s32 arg0, s32 arg1) {
    M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x14) =
        func_0205bb2c(arg0 + 0x10 + (arg1 * 8), *((M2C_UNK *) ((s8 *) &data_02115418 + (arg1 * 4))));
}
