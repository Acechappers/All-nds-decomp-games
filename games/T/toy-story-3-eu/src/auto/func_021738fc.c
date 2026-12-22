#include "m2c.h"

M2C_UNK func_02023864(s32);                         /* extern */

void *func_021738fc(void *arg0) {
    func_02023864(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
