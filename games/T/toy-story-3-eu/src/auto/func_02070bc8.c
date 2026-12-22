#include "m2c.h"

M2C_UNK func_020a1750();                            /* extern */

void func_02070bc8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    func_020a1750();
}
