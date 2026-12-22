#include "m2c.h"

extern M2C_UNK data_020af284;

s32 func_020247c8(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_020af284, s32 *, 8);
}
