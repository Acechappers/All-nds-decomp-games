#include "m2c.h"

extern M2C_UNK data_020d630c;

u8 func_02032dc8(void) {
    return M2C_FIELD(&data_020d630c, u8 *, 0x160);
}
