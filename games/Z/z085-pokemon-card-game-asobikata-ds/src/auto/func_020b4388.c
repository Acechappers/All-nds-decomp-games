#include "m2c.h"

extern M2C_UNK data_020f2004;

u16 func_020b4388(void) {
    return M2C_FIELD(&data_020f2004, u16 *, 0x14);
}
