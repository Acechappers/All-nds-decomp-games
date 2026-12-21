#include "m2c.h"

s32 func_02063c18(void *arg0) {
    if ((u16) (M2C_FIELD(arg0, u16 *, 4) & 0x30C) == 0x30C) {
        return 1;
    }
    return 0;
}
