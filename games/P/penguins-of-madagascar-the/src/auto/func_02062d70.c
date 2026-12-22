#include "m2c.h"

M2C_UNK func_0200a858(s32);                         /* extern */

void *func_02062d70(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) {
        func_0200a858(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
