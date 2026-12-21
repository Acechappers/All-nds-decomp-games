#include "m2c.h"

M2C_UNK func_020a7980();                            /* extern */

void func_020a7020(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x38C) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38C) = arg1;
    func_020a7980();
}
