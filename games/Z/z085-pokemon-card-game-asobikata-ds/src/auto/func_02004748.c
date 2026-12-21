#include "m2c.h"

void *func_02068180();                              /* extern */
s32 func_0206ce74(s32);                             /* extern */

s32 func_02004748(void) {
    if (func_0206ce74(M2C_FIELD(func_02068180(), s32 *, 0x60)) != 0) {
        return 1;
    }
    return 0;
}
