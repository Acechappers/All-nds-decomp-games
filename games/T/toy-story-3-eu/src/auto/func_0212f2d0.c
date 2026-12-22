/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0212f2d0(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 < 0) && (arg1 > 3)) {
        return 0x80000009;
    }
    M2C_FIELD(((arg1 * 0x88) + arg0), s32 *, 0x88) = arg2;
    return 0;
}
