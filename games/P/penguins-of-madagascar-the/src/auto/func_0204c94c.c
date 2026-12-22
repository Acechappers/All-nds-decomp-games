/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0204c94c(s32 arg0, s32 arg1) {
    return arg0 + M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 4);
}
