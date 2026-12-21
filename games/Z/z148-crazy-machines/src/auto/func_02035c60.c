#include "m2c.h"

M2C_UNK func_02036374();                            /* extern */

s32 func_02035c60(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_02036374();
    return M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
