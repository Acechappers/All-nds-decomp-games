#include "m2c.h"

extern M2C_UNK data_020a11f0;

u16 func_0206bf74(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xF4);
        case 2:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xF6);
        case 3:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xF8);
        default:
            return 0U;
    }
}
