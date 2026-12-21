#include "m2c.h"

extern M2C_UNK data_020a11f0;

u16 func_0206bf28(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xE8);
        case 2:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xEA);
        case 3:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xEC);
        default:
            return 0U;
    }
}
