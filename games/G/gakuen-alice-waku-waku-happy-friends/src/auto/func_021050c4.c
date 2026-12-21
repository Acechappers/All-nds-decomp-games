/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_021050c4(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r3;
    s32 var_ip;
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 4) = arg2;
    var_ip                    = 0;
    do {
        temp_r3 = arg2 + var_ip;
        temp_r1 = arg0 + (var_ip << 5);
        var_ip += 1;
        M2C_FIELD(temp_r1, s16 *, 0x40) = temp_r3;
    } while (var_ip < 4);
    return arg2 + 4;
}
