#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202c024(s32 arg0, s32 arg1) {
    return (arg1 * 0x42) + (M2C_FIELD(&data_0215862c, s32 *, 4) + 0x102A);
}
