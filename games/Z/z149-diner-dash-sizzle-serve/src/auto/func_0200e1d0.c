#include "m2c.h"

s32 *func_0200e1e4();                               /* extern */

void func_0200e1d0(void *arg0) {
    s32 temp_r4;

    temp_r4          = M2C_FIELD(arg0, s32 *, 0xC);
    *func_0200e1e4() = temp_r4;
}
