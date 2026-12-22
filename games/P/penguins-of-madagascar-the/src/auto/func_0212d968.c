#include "m2c.h"

M2C_UNK func_0212d468();                            /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

void func_0212d968(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0212f59c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0212d468();
    func_0212f5b0(temp_r4);
}
