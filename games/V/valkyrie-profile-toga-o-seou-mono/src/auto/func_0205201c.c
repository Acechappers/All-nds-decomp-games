#include "m2c.h"

s32 func_02050f04();                    /* extern */

s32 func_0205201c(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    switch (arg1) {                                 /* irregular */
        case 1:
            if (arg3 != 0) {
                return func_02050f04(M2C_FIELD(arg0, s32 *, 0xC), arg2);
            }
            return func_02050f04(M2C_FIELD(arg0, s32 *, 8), arg2);
        case 2:
            if (arg3 != 0) {
                return func_02050f04(M2C_FIELD(arg0, s32 *, 0x18), arg2);
            }
            return func_02050f04(M2C_FIELD(arg0, s32 *, 0x14), arg2);
        case 0:
            return -1;
        default:
            return -1;
    }
}
