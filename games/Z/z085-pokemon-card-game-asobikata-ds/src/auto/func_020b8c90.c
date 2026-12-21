#include "m2c.h"

extern M2C_UNK data_020f20d0;

u16 func_020b8c90(void) {
    return M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0xC), u16 *, 0xC);
}
