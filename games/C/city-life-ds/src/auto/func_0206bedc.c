#include "m2c.h"

extern M2C_UNK data_020a11f0;

u16 func_0206bedc(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xE2);
        case 2:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xE4);
        case 3:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xE6);
        default:
            return 0U;
    }
}
