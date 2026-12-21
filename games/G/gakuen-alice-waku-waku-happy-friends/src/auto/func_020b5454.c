#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020b5454(void *arg0, s32 *arg1) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x78) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x750), s16 *, 0x14) = 6;
    *arg1                                                   = 0xD;
}
