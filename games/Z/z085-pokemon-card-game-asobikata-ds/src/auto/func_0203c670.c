#include "m2c.h"

M2C_UNK func_0203cd58(void *);                      /* extern */
M2C_UNK func_0203ce64(void *);                      /* extern */
s32 func_02054418(s32);                             /* extern */

void func_0203c670(void *arg0) {
    if (func_02054418(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        return;
    }
    func_0203cd58(arg0);
    func_0203ce64(arg0);
    M2C_FIELD(arg0, s16 *, 0x20E) = 0;
}
