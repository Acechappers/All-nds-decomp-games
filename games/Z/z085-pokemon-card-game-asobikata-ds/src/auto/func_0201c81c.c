#include "m2c.h"

M2C_UNK func_02016358(s32);                         /* extern */
M2C_UNK func_0202381c();                            /* extern */

void func_0201c81c(void *arg0) {
    func_02016358(M2C_FIELD(arg0, s32 *, 8));
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_0202381c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_0202381c();
}
