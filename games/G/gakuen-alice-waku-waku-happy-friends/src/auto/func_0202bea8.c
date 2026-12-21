#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202bea8(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x14) + M2C_FIELD(&data_0215862c, s32 *, 4)), s32 *, 0xAC);
}
