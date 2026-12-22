#include "m2c.h"

M2C_UNK func_020227c4(void *, s32, void *);         /* extern */

void func_02022778(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 0x28)) {
        return;
    }
    func_020227c4(arg0, arg1, arg0 + 0x20);
}
