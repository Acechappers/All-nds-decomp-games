#include "m2c.h"

M2C_UNK func_02035014();                  /* extern */
s32 func_02035448();                             /* extern */
s32 func_0203545c();                             /* extern */

s32 func_02031280(void *arg0) {
    s32 sp0;

    func_02035014(M2C_FIELD(arg0, s32 *, 0x1D4), &sp0);
    if ((sp0 != 0) || (func_0203545c(M2C_FIELD(arg0, s32 *, 0x1D4)) == 1)) {
        return 3;
    }
    if (func_02035448(M2C_FIELD(arg0, s32 *, 0x1D4)) == 1) {
        return 2;
    }
    return 1;
}
