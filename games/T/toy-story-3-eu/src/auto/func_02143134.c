#include "m2c.h"

s32 func_020715d0(M2C_UNK);                         /* extern */
s32 func_02071660();                                /* extern */

s32 func_02143134(M2C_UNK arg0, void *arg1) {
    if ((func_02071660() == 0) && (func_020715d0(arg0) == 0)) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
    }
    return 1;
}
