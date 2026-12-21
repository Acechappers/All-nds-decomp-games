#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020b439c(void *arg0, s32 *arg1) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x14) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x940) = 0;
    *arg1                         = 1;
}
