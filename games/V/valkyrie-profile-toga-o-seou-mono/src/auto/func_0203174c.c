#include "m2c.h"

s32 func_020306fc();                  /* extern */

s32 func_0203174c(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r0;

    *arg1   = 0;
    temp_r0 = func_020306fc(arg0, &sp0);
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return temp_r0;
    }
    *arg1 = -1;
    return 0;
}
