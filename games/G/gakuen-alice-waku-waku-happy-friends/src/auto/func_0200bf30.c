#include "m2c.h"

extern M2C_UNK data_02152d34;

s32 func_0200bf30(s32 arg0) {
    return M2C_FIELD(&data_02152d34, u16 *, 0x34) & arg0;
}
