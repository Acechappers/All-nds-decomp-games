#include "m2c.h"

u8 *func_020387f8(u8);                              /* extern */

u8 func_02039acc(void) {
    u8 var_r4;

    var_r4 = 0;
loop_1:
    if (*func_020387f8(var_r4) != 0) {
        var_r4 += 1;
        if ((u32) var_r4 < 6U) {
            goto loop_1;
        }
    }
    return (u8) (var_r4 - 1);
}
