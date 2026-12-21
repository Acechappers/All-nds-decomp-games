#include "m2c.h"

M2C_UNK func_0204e850();                            /* extern */

s32 func_0204dbd0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x2C) != 0) {
        func_0204e850(arg0);
    }
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) (arg1 + 0x7530);
    return 0;
}
