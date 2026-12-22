#include "m2c.h"

s32 func_020a39fc(s32 *);                           /* extern */
s32 func_020a3b2c(s32 *);                           /* extern */
s32 func_020a3bcc();                                /* extern */
s32 func_020a44b0(s32);                             /* extern */

s32 func_020a3ce8(s32 *arg0) {
    if ((func_020a3bcc() != 0) && (func_020a39fc(arg0) == 0) && (func_020a3b2c(arg0) == 0) && (func_020a44b0(*arg0) != 0)) {
        return 1;
    }
    return 0;
}
