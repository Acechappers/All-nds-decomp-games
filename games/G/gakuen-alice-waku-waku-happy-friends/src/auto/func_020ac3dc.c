#include "m2c.h"

M2C_UNK func_020a6fac(s32);                         /* extern */
M2C_UNK func_020a7d28(s32);                         /* extern */

void func_020ac3dc(void *arg0) {
    func_020a7d28(M2C_FIELD(arg0, s32 *, 0xC));
    func_020a6fac(M2C_FIELD(arg0, s32 *, 4));
}
