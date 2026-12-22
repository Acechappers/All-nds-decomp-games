#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */

void *func_020618e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_02023864(arg0);
    return arg0;
}
