/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020757d0(s32, s32, M2C_UNK, s32 *);        /* extern */

s32 func_0207d7bc(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    if (func_020757d0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), arg1, &sp0) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x1C) + (sp0 * 4);
    }
    return 0;
}
