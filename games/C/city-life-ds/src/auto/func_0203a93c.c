#include "m2c.h"

s32 func_02038718(s32);                             /* extern */

void func_0203a93c(void *arg0, void *arg1) {
    if ((u16) M2C_FIELD(arg1, s32 *, 0xB8) == 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0xB8) = func_02038718(M2C_FIELD(arg0, s32 *, 0x704));
}
