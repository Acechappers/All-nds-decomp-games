#include "m2c.h"

M2C_UNK func_020340c8();                            /* extern */

void func_020206a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C8) == 0) {
        return;
    }
    func_020340c8();
}
