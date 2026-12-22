#include "m2c.h"

M2C_UNK func_02005390();                      /* extern */

s32 func_0202d650(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8E8) == 1) {
        func_02005390(arg0 + 0x810);
    }
    return M2C_FIELD(arg0, s32 *, 0x8E8);
}
