#include "m2c.h"

M2C_UNK func_02111394();                            /* extern */

void func_02056ec4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg1 == 0x4A7E8864) {
        var_r1 = 1;
        if (arg2 != 0) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB4) = var_r1;
        return;
    }
    func_02111394();
}
