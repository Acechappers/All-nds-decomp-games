#include "m2c.h"

M2C_UNK func_0205386c();                            /* extern */
M2C_UNK func_02055974();                            /* extern */

void func_020f2124(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02055974();
        return;
    }
    func_0205386c();
}
