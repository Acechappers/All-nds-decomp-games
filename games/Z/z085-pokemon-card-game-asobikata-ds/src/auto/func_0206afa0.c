#include "m2c.h"

s16 func_0208a9ac(s32);                             /* extern */

void func_0206afa0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x16) = func_0208a9ac(M2C_FIELD(arg0, s32 *, 0x10));
}
