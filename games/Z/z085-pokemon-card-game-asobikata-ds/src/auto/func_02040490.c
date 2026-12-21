/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202b4b8(s32, M2C_UNK);                /* extern */

void func_02040490(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_0202b4b8(M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), s32 *, 0x38), arg2);
    M2C_FIELD(M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), void **, 0x38), s32 *, 0x40) = 0;
}
