#include "m2c.h"

M2C_UNK func_020d7f6c(void *, M2C_UNK);             /* extern */

void func_020d8cf0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_020d7f6c(arg0, 0xF);
}
