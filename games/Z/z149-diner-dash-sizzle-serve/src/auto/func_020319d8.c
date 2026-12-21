#include "m2c.h"

s32 func_02031844();                                /* extern */
extern M2C_UNK data_020d630c;

s32 func_020319d8(void) {
    if ((func_02031844() != 0) && (M2C_FIELD(&data_020d630c, u8 *, 0xA) != 0)) {
        return 1;
    }
    return 0;
}
