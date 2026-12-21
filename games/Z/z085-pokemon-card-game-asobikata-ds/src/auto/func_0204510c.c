#include "m2c.h"

s32 func_020454b4(void *, void *);                  /* extern */

s32 func_0204510c(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x24) == 2) && (func_020454b4(arg0, arg0 + 4) != 0x10)) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x24) > 2) {
        return 1;
    }
    return 0;
}
