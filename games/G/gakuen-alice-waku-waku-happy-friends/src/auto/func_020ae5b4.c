#include "m2c.h"

s32 func_020ae534(M2C_UNK, s32);                    /* extern */
s32 func_020ae5ac();                                /* extern */
s32 func_020ae788(M2C_UNK);                         /* extern */

s32 func_020ae5b4(M2C_UNK arg0) {
    if ((func_020ae5ac() == 7) && (func_020ae534(arg0, func_020ae788(arg0)) == 0)) {
        return 1;
    }
    return 0;
}
