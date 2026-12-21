#include "m2c.h"

extern M2C_UNK data_020d2820;

s32 func_02025898(void) {
    if (M2C_FIELD(&data_020d2820, s32 *, 0x3F8) == 0) {
        return 1;
    }
    return 0;
}
