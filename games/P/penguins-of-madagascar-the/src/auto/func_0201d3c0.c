#include "m2c.h"

s32 func_0201d89c(void *);                          /* extern */
M2C_UNK func_0201dad0(void *, s32 *);               /* extern */
s32 func_02024e88(void *);                          /* extern */
M2C_UNK func_0204393c(s32, s32);                    /* extern */
M2C_UNK func_020439ec();                            /* extern */

void func_0201d3c0(void *arg0, s32 *arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x14) != NULL) && (*arg1 == M2C_FIELD(arg0, s32 *, 0xC))) {
        return;
    }
    temp_r0 = func_0201d89c(arg0);
    if (temp_r0 == 0) {
        return;
    }
    func_020439ec();
    func_0201dad0(arg0 + 0xC, arg1);
    if (func_02024e88(M2C_FIELD(arg0, void **, 0x14)) == 0) {
        return;
    }
    func_0204393c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
}
