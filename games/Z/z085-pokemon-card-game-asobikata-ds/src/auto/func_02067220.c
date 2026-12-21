/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02067220(s32 arg0, s32 arg1) {
    s32 var_ip;

    var_ip = 0;
loop_1:
    if (arg1 == M2C_FIELD(((var_ip * 0x14) + arg0), s32 *, 0x378)) {
        return var_ip;
    }
    var_ip += 1;
    if (var_ip >= 0xE) {
        return -0x3E7;
    }
    goto loop_1;
}
