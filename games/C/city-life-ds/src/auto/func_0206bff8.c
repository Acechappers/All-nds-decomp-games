#include "m2c.h"

extern M2C_UNK data_020a11f0;

u16 func_0206bff8(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xFA);
        case 2:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xFC);
        case 3:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xFE);
        default:
            return 0U;
    }
}
