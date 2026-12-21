#include "m2c.h"

void *func_020387f8();                              /* extern */
u8 *func_02038864(M2C_UNK, u8);                     /* extern */

s8 func_02039b70(M2C_UNK arg0) {
    s8 var_r4;

    var_r4 = (s8) M2C_FIELD(func_020387f8(), s32 *, 4);
loop_1:
    var_r4 -= 1;
    if (*func_02038864(arg0, (u8) var_r4) != 0) {
        return var_r4;
    }
    if ((s32) var_r4 <= 0) {
        return -1;
    }
    goto loop_1;
}
