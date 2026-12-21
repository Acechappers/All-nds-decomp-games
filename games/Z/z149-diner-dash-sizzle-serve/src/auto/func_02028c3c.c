#include "m2c.h"

void *func_0202816c();                              /* extern */
s32 func_02031844();                                /* extern */
s32 func_020338b0();                                /* extern */

s32 func_02028c3c(void) {
    if (M2C_FIELD(func_0202816c(), s32 *, 4) != 0) {
        return 2;
    }
    if ((func_02031844() == 0) && (func_020338b0() == 4)) {
        return 4;
    }
    return 2;
}
