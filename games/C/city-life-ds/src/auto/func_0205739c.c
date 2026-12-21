#include "m2c.h"

s32 func_02098c84(s16);                             /* extern */

s32 func_0205739c(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    if (func_02098c84(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        var_r4 = 9;
    }
    return var_r4;
}
