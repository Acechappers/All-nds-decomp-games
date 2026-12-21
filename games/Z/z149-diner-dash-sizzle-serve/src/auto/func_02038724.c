#include "m2c.h"

extern M2C_UNK data_020e230c;

u8 func_02038724(void) {
    return M2C_FIELD(&data_020e230c, u8 *, 0x534);
}
