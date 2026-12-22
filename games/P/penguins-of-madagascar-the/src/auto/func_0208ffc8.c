#include "m2c.h"

s32 *func_02086b4c(s32);                            /* extern */

s32 func_0208ffc8(void *arg0) {
    if (*func_02086b4c(M2C_FIELD(arg0, s32 *, 0x1C)) == 0x49) {
        return 1;
    }
    return 0;
}
