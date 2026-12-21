#include "m2c.h"

M2C_UNK func_02043078(void *);                      /* extern */
s32 func_02043bb4(s32);                             /* extern */

void func_02042b90(void *arg0) {
    if (func_02043bb4(M2C_FIELD(arg0, s32 *, 0x54)) != 0) {
        return;
    }
    func_02043078(arg0);
}
