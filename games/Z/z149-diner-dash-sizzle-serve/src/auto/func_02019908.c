#include "m2c.h"

extern M2C_UNK data_020c01c0;

u8 func_02019908(s32 arg0, s32 arg1) {
    return *(s8 *) (arg1 + (M2C_FIELD(&data_020c01c0, s32 *, 0xF54) + (arg0 * 8)));
}