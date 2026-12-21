#include "m2c.h"

s32 func_020c61c8(s32, s32, s32, s32, s32, s32);    /* extern */

s32 func_0208f4c4(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x20) != 0) &&
        (func_020c61c8(M2C_FIELD(arg1, u16 *, 0) << 0xC, (M2C_FIELD(arg1, u16 *, 2) + 0xC0) << 0xC,
                       M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18),
                       M2C_FIELD(arg0, s32 *, 0x1C)) != 0)) {
        return 1;
    }
    return 0;
}
