#include "m2c.h"

extern M2C_UNK data_0211cdf0;

void func_020a1e0c(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x2C), u16 *, 0x14) =
        (u16) * ((u16 *) ((s8 *) &data_0211cdf0 + (arg1 * 2)));
}
