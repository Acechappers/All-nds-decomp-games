#include "m2c.h"

extern M2C_UNK data_020d630c;

s32 func_02031dcc(void) {
    if ((s32) M2C_FIELD(&data_020d630c, s32 *, 0x20) >= 0xE10) {
        return 1;
    }
    return 0;
}
