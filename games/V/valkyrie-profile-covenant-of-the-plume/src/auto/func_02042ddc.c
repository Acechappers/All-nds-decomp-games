#include "m2c.h"

s32 func_02044f34();                             /* extern */

s32 func_02042ddc(void *arg0) {
    if (arg0 == NULL) {
        return -1;
    }
    return func_02044f34(M2C_FIELD(arg0, s32 *, 0x20));
}
