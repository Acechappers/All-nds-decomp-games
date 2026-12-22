#include "m2c.h"

s32 func_020294f4();                             /* extern */
extern M2C_UNK data_020bd6e8;

s32 func_02067764(void) {
    if (M2C_FIELD(&data_020bd6e8, s32 *, 0x28) == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020bd6e8, u8 *, 2) != 0) {
        return 1;
    }
    if (func_020294f4(M2C_FIELD(&data_020bd6e8, s32 *, 0x24)) != 0) {
        return 1;
    }
    return 0;
}
