#include "m2c.h"

void *func_0202a878();                           /* extern */
s32 func_0202bb3c(); /* extern */

s32 func_0202ba74(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0202a878(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0202bb3c(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
