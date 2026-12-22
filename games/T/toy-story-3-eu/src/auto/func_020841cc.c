#include "m2c.h"

s32 func_02109220();                                /* extern */

s32 func_020841cc(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x19C) == 0) {
        return 0;
    }
    return func_02109220();
}
