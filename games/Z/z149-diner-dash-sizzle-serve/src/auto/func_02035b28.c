#include "m2c.h"

extern M2C_UNK data_020e130c;

u8 func_02035b28(void) {
    return M2C_FIELD(&data_020e130c, u8 *, 0xB5);
}
