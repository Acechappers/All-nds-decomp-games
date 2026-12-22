#include "m2c.h"

M2C_UNK func_020210f8();                         /* extern */
s32 func_02021188();                    /* extern */

s32 func_020210bc(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02021188(arg0, 0x43484152);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_020210f8(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
