#include "m2c.h"

M2C_UNK func_02056c1c();                            /* extern */
M2C_UNK func_02056c38();                            /* extern */

void func_02090148(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        return;
    }
    if (arg1 != 0) {
        func_02056c1c();
        return;
    }
    func_02056c38();
}
