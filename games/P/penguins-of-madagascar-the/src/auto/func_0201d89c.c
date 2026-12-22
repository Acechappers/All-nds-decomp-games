#include "m2c.h"

s32 func_02046fa0();                             /* extern */

s32 func_0201d89c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != 0) {
        return func_02046fa0(temp_r1);
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    return func_02046fa0();
}
