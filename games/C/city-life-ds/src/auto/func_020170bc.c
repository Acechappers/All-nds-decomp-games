#include "m2c.h"

extern M2C_UNK data_020e7574;

s32 func_020170bc(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_020e7574, s32 *, 8);
}
