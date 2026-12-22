/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021090fc(s32, s32);                    /* extern */

void func_0206aef4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x140) = arg1;
    var_r4                        = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x148);
        if (temp_r0 != 0) {
            func_021090fc(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
