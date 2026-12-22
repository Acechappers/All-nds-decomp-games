#include "m2c.h"

M2C_UNK func_02005390();                      /* extern */

s32 func_0202d5e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x8F4) != arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8E8) == 0) {
        return 1;
    }
    func_02005390(arg0 + 0x810);
    return 0;
}
