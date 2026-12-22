#include "m2c.h"

void *func_0204c3ec();                              /* extern */
s32 func_0204c49c(s32);                             /* extern */

u16 func_0204c7a8(s32 *arg0) {
    if (func_0204c49c(*arg0) == 0) {
        return 0U;
    }
    return M2C_FIELD(func_0204c3ec(), u16 *, 2);
}
