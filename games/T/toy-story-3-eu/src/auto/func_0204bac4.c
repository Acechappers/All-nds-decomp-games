#include "m2c.h"

extern M2C_UNK data_021ae0e0;

s32 func_0204bac4(void) {
    if ((M2C_FIELD(&data_021ae0e0, s32 *, 0x44) == 4) && (M2C_FIELD(&data_021ae0e0, s32 *, 0x24) == 1)) {
        return 1;
    }
    return 0;
}
