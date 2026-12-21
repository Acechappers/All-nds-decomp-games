#include "m2c.h"

s32 func_020ae514();                                /* extern */
M2C_UNK func_020aea10(void *, M2C_UNK, s32);        /* extern */

void func_020ae724(void *arg0, s32 arg1) {
    if ((arg1 < 7) && (func_020ae514() != 0)) {
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
        func_020aea10(arg0, 1, arg1 + 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 7;
    func_020aea10(arg0, 1, 0);
}
