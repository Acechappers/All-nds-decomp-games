#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020b5e34(M2C_UNK);                     /* extern */

void func_020b539c(void *arg0, s32 *arg1) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x78) == 0) {
        return;
    }
    func_020b5e34(0x11);
    *arg1 = 0xA;
}
