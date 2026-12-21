#include "m2c.h"

extern M2C_UNK data_020d630c;

u8 func_020318f4(void) {
    return (u8) (1 - M2C_FIELD(&data_020d630c, u8 *, 5));
}
