#include "m2c.h"

M2C_UNK func_020bb8d4();                            /* extern */
M2C_UNK func_020bb8e0();                            /* extern */

void func_020abb50(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_020bb8d4();
        return;
    }
    func_020bb8e0();
}
