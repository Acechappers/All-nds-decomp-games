#include "m2c.h"

M2C_UNK func_020bca6c(void *, M2C_UNK, M2C_UNK, void (*)(void *), void *); /* extern */
M2C_UNK func_020bd188(void *, M2C_UNK);             /* extern */

void func_020ab4b4(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_020bd188(arg0, 1);
        return;
    }
    func_020bca6c(arg0 + 0xC, 0xC0, 0x107, func_020ab4b4, arg0);
}
