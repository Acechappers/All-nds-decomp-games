#include "m2c.h"

extern M2C_UNK data_020f20d0;

s32 func_020b8d04(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0xC), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
