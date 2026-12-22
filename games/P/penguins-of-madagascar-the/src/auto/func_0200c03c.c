#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */

void *func_0200c03c(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0) << 0x1F) >> 0x1F) != 0) {
        func_0200a84c(M2C_FIELD(arg0, s32 *, 8));
    }
    return arg0;
}
