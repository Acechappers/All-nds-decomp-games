#include "m2c.h"

M2C_UNK func_0204a6ec();                            /* extern */

void func_0204a578(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_0204a6ec();
}
