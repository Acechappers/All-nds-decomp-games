#include "m2c.h"

s32 func_0202ffbc(s32);                             /* extern */
extern M2C_UNK data_0215862c;

s32 func_0202be2c(void) {
    if (func_0202ffbc(M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 4)) != 5) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x54);
}
