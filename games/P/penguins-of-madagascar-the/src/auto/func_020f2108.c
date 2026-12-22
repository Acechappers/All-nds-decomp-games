#include "m2c.h"

M2C_UNK func_02053858();                            /* extern */
M2C_UNK func_02055930();                            /* extern */

void func_020f2108(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02055930();
    }
    func_02053858();
}
