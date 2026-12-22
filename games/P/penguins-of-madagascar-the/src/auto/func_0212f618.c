#include "m2c.h"

M2C_UNK func_0212f60c(s32);                         /* extern */

void func_0212f618(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    if ((*(u16 *) 0x04004004 & 1) == 1) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    temp_r0 = arg0 << var_r1;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_0212f60c(temp_r0 - 0x10);
}
