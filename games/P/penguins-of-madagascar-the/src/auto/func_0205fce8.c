#include "m2c.h"

M2C_UNK func_0205675c();                            /* extern */
M2C_UNK func_020f54f8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0205fce8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0205675c();
    }
    func_020f54f8(arg0, 0, 0x34);
}
