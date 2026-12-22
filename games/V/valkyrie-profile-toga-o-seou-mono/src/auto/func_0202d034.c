#include "m2c.h"

s32 func_0202d144();                  /* extern */

s32 func_0202d034(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r0;

    *arg1   = 0;
    temp_r0 = func_0202d144(arg0, &sp0);
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return temp_r0;
    }
    *arg1 = sp0;
    return 0;
}
