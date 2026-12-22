#include "m2c.h"

M2C_UNK func_02032044();             /* extern */
s32 func_02036298();                      /* extern */

s32 func_02031e04(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02036298(M2C_FIELD(arg0, s32 *, 0xC0), &sp0);
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return temp_r0;
    }
    func_02032044(arg0, -1);
    return 0;
}
