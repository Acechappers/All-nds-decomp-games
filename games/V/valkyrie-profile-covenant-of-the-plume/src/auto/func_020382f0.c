#include "m2c.h"

s32 func_0203749c();                                /* extern */
s32 func_020374f4();                         /* extern */
s32 func_0203754c();                         /* extern */

s32 func_020382f0(M2C_UNK arg0) {
    if (func_0203749c() == 1) {
        return 0;
    }
    if (func_020374f4(arg0) == 1) {
        return 0;
    }
    if (func_0203754c(arg0) != 1) {
        return 1;
    }
    return 0;
}
