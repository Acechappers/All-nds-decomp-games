/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020bbda8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_020252dc(s32 arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC) == 0) && (arg2 != 0)) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC) = func_020bbda8(0, -1, 0x10);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC);
}
