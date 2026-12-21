#include "m2c.h"

s32 func_02065614(void *, void *);                  /* extern */
s32 func_02065628(void *, void *);                  /* extern */

s32 func_0206564c(void *arg0) {
    M2C_UNK (*temp_r3)(s32, u16, u16);
    s32 var_r4;

    if ((func_02065628(arg0, arg0) != 0) && (func_02065614(arg0, arg0 + 8) != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if ((var_r4 != 0) && (temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(s32, u16, u16), 0x14), (temp_r3 != NULL))) {
        temp_r3(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    return var_r4;
}
