/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
M2C_UNK func_02008a0c();                            /* extern */

void func_02041acc(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02008a0c(arg0);
    }
    _ZN3IRQ7RestoreEj(M2C_FIELD(arg1, s32 *, 4));
}
