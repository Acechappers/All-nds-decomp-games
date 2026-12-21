#include "m2c.h"

extern M2C_UNK data_020e130c;

u8 func_020355bc(void) {
    return M2C_FIELD(M2C_FIELD(&data_020e130c, void **, 0xA8), u8 *, 0x55);
}
