#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */

void func_020533c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    func_0204e454();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
