/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02049e10(s32);                         /* extern */

void func_0204a760(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        return;
    }
    do {
        func_02049e10(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xC));
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 8));
}
