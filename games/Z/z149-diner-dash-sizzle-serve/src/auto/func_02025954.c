#include "m2c.h"

s32 func_02023644();                                /* extern */
M2C_UNK func_02024704();                            /* extern */
M2C_UNK func_02024728();                            /* extern */

void func_02025954(void) {
    if (func_02023644() > 2) {
        func_02024704();
    }
    if (func_02023644() != 2) {
        return;
    }
    func_02024728();
}
