#include "m2c.h"

extern M2C_UNK data_020c1068;

s32 func_0200fe6c(s32 arg0) {
    return M2C_FIELD(&data_020c1068, u16 *, 0x34) & arg0;
}
