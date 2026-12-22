#include "m2c.h"

M2C_UNK func_02021e88();                            /* extern */

void func_020a9628(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xEC) == 0) {
        return;
    }
    func_02021e88();
}
