/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern u16 data_0212ebec;
extern s32 data_02155d04;

void func_0201d5ec(void) {
    s32 temp_r3;
    s32 var_r0;

    if ((s32) data_02155d04 <= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r3       = data_02155d04 - 1;
    data_02155d04 = temp_r3;
    if ((s32) data_0212ebec > temp_r3) {
        data_0212ebec = 0xFFFE;
    }
}
