#include "m2c.h"

M2C_UNK func_020f775c();                            /* extern */
M2C_UNK func_020f7820();                            /* extern */

void func_020f7644(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        func_020f775c(arg0, arg1);
        return;
    }
    func_020f7820(arg0, arg1);
}
