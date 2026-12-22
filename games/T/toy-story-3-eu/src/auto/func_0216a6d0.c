#include "m2c.h"

s32 func_02138044();                                /* extern */

s32 func_0216a6d0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x4862DD6:
            M2C_FIELD(arg0, s32 *, 0xA8) = 1;
            return 1;
        case 0x1A11DADD:
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
            return 1;
        default:
            return func_02138044();
    }
}
