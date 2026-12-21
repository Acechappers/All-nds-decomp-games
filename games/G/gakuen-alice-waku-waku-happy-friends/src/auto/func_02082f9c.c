#include "m2c.h"

M2C_UNK func_020814a4(s32);                         /* extern */
s32 func_020828b4(s32);                             /* extern */

void func_02082f9c(void *arg0) {
    if (func_020828b4(M2C_FIELD(arg0, s32 *, 0x34)) == 1) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    func_020814a4(M2C_FIELD(arg0, s32 *, 0x2C));
}
