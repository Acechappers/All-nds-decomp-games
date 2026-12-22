#include "m2c.h"

M2C_UNK func_02019e98(s32, void **);                /* extern */

void func_0201eb5c(void *arg0, s32 arg1) {
    void *sp0;

    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x194) != 0)) {
        sp0 = arg0 + 0x14;
        func_02019e98(arg1, &sp0);
    }
}
