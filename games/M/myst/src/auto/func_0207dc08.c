#include "m2c.h"

extern M2C_UNK data_0217cc10;

s32 func_0207dc08(void) {
    if (M2C_FIELD(&data_0217cc10, u16 *, 0x10) != 0) {
        return 1;
    }
    return 0;
}
