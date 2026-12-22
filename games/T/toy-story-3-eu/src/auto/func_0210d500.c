#include "m2c.h"

M2C_UNK func_020a16e4();                            /* extern */
s32 func_021147c0();                             /* extern */

void func_0210d500(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    if (func_021147c0() == 0) {
        return;
    }
    func_021147c0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020a16e4();
}
