/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202baa0(s32, M2C_UNK);                /* extern */

void func_02040444(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_0202baa0(M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), s32 *, 0x1C), arg2);
    M2C_FIELD(M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), void **, 0x1C), s32 *, 0x4C) = 0;
}
