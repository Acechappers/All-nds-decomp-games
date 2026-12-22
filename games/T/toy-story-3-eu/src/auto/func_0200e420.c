#include "m2c.h"

M2C_UNK func_0201b500();                            /* extern */
M2C_UNK func_0201b50c();                            /* extern */

void func_0200e420(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_0201b500();
        return;
    }
    func_0201b50c();
}
