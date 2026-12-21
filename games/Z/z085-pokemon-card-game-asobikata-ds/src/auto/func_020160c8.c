/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void func_020160c8(s32 arg0, s32 *arg1, s32 arg2) {
    s32 var_r3;

    if (*arg1 & 0x201) {
        return;
    }
    var_r3 = 0;
    if ((arg2 & 3) != 3) {
        if (arg2 & 1) {
            var_r3 |= 0x800;
        }
        if (arg2 & 2) {
            var_r3 |= 0x400;
        }
    }
    *arg1 = (*arg1 & ~0xC00) | var_r3;
}
