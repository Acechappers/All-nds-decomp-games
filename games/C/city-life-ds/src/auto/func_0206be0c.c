#include "m2c.h"

extern M2C_UNK data_020a11f0;

u16 func_0206be0c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xD6);
        case 2:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xD8);
        case 3:
            return M2C_FIELD(&data_020a11f0, u16 *, 0xDA);
        default:
            return 0U;
    }
}
