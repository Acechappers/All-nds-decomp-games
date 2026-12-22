#include "m2c.h"

s32 func_02086b64(s32, M2C_UNK);                    /* extern */

s32 func_0208d0dc(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_02086b64(M2C_FIELD(arg0, s32 *, 0x1C), 1) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
