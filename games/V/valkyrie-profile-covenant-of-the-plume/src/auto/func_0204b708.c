#include "m2c.h"

s32 func_0201d7e4();                        /* extern */
s32 func_0204a9bc();                             /* extern */

s32 func_0204b708(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54) -
           func_0201d7e4(M2C_FIELD(arg0, s32 *, 0x58) * func_0204a9bc(M2C_FIELD(arg0, s32 *, 4)),
                         0 - M2C_FIELD(arg0, s32 *, 0x5C));
}
