#include "m2c.h"

s32 func_020a8528(s32);                                /* extern */
extern s32 data_021c8c5c;

s32 func_020a8644(s32 a) {
    s32 temp_r4;

    temp_r4 = data_021c8c5c + 0x7844;
    return M2C_FIELD((temp_r4 + (func_020a8528(a) * 8)), s32 *, 0x119C);
}
