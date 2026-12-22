#include "m2c.h"

M2C_UNK func_020a1f78();                            /* extern */
s32 func_020ab8a4(void *, s32);                     /* extern */

void func_020b84e8(void *arg0, s32 arg1, void *arg2) {
    func_020a1f78();
    if (M2C_FIELD(arg2, u16 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x23C) = func_020ab8a4(arg2, 0xB2E6C338);
}
