#include "m2c.h"

s32 func_02080f50(s32);                             /* extern */

void func_02083234(void *arg0) {
    if (func_02080f50(M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 6;
    }
}
