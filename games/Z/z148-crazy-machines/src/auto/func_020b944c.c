#include "m2c.h"

M2C_UNK func_02006564(s32, u32, M2C_UNK);           /* extern */
s32 func_02006764(M2C_UNK);                         /* extern */
M2C_UNK func_02006924(M2C_UNK);                     /* extern */

s32 func_020b944c(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + (arg1 * 2)), s8 *, 0x11F05) = arg2;
    func_02006564(1 << (arg1 + M2C_FIELD(arg0, u8 *, 0x41)),
                  (u32) (arg2 * M2C_FIELD(M2C_FIELD(arg0, void **, 0x11F24), s32 *, 0x4004)) >> 0xC, 0);
    func_02006924(0);
    do {

    } while (func_02006764(0) != 0);
    return 0;
}
