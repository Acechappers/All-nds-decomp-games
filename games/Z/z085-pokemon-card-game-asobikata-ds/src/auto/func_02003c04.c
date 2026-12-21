#include "m2c.h"

extern M2C_UNK data_020ee130;

u8 func_02003c04(void) {
    return M2C_FIELD(&data_020ee130, u8 *, 0x20);
}
