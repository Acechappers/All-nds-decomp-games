#include "m2c.h"

extern M2C_UNK data_020f20d0;

s32 func_020b8c7c(void) {
    return M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0xC), s32 *, 8);
}
