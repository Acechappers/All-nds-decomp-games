#include "m2c.h"

s32 func_02044f20();                             /* extern */

s32 func_02042dc0(void *arg0) {
    if (arg0 == NULL) {
        return -1;
    }
    return func_02044f20(M2C_FIELD(arg0, s32 *, 0x20));
}
