#include "m2c.h"

s32 func_02098c18(s16);                             /* extern */

s32 func_0205737c(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    if (func_02098c18(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
