#include "m2c.h"

M2C_UNK func_020609ac(void *);                      /* extern */

void *func_020608fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020609ac(arg0 + 8);
    return arg0;
}
