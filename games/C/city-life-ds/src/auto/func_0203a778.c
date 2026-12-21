#include "m2c.h"

s32 func_0203c790(s32);                             /* extern */

void func_0203a778(void *arg0, s32 *arg1) {
    if ((u16) *arg1 == 0) {
        return;
    }
    *arg1 = func_0203c790(M2C_FIELD(arg0, s32 *, 0x708));
}
