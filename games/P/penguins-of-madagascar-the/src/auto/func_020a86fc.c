#include "m2c.h"

M2C_UNK func_020a8764(void *, M2C_UNK);             /* extern */

void func_020a86fc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a8764(arg0, 4);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return;
    }
    func_020a8764(arg0, 0);
}
