#include "m2c.h"

s32 func_0201d89c();                                /* extern */
s32 func_02024e88();                                /* extern */
M2C_UNK func_0204393c(s32, s32);                    /* extern */
M2C_UNK func_020439ec();                            /* extern */

void func_0201d804(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0201d89c();
    if (temp_r0 == 0) {
        return;
    }
    func_020439ec();
    if (M2C_FIELD(arg0, void **, 0x14) == NULL) {
        return;
    }
    if (func_02024e88() == 0) {
        return;
    }
    func_0204393c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
}
