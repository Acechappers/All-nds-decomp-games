#include "m2c.h"

extern M2C_UNK data_020d630c;

u8 func_020320ec(void) {
    return M2C_FIELD(&data_020d630c, u8 *, 6);
}
