#include "m2c.h"

M2C_UNK func_0204aa7c(s32, s32, s32);               /* extern */
M2C_UNK func_0204aadc(s32, s32, s32);               /* extern */

s32 func_020497a4(void *arg0) {
    s32 temp_r1;

    func_0204aadc(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    temp_r1                     = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1 - 1);
    if (temp_r1 > 0) {
        return 0;
    }
    func_0204aa7c(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
    return 1;
}
