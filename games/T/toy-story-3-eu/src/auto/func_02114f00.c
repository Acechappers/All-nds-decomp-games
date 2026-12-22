#include "m2c.h"

M2C_UNK func_02069928();                            /* extern */

s32 func_02114f00(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
        return 0;
    }
    func_02069928();
    return 1;
}
