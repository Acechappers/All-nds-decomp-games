#include "m2c.h"

s32 func_02031844();                                /* extern */
s32 func_020320a0();                                /* extern */
extern M2C_UNK data_020e130c;

u8 func_02035238(void) {
    if (func_02031844() != 0) {
        if (func_020320a0() == 0) {
            return 0U;
        }
        M2C_FIELD(&data_020e130c, s8 *, 0xB2) = 1;
        return 1U;
    }
    if (M2C_FIELD(&data_020e130c, u8 *, 0xB1) != 0) {
        M2C_FIELD(&data_020e130c, s8 *, 0xB2) = 1;
    }
    return M2C_FIELD(&data_020e130c, u8 *, 0xB1);
}
