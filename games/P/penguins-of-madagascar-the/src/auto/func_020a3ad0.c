#include "m2c.h"

s32 func_020a39e0();                                /* extern */
s32 func_020a39fc(M2C_UNK);                         /* extern */
s32 func_020a3a64(M2C_UNK);                         /* extern */
s32 func_020a3b94(M2C_UNK);                         /* extern */

s32 func_020a3ad0(M2C_UNK arg0) {
    if (func_020a39e0() != 0) {
        if ((func_020a39fc(arg0) != 0) || (func_020a3a64(arg0) != 0) || (func_020a3b94(arg0) != 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
