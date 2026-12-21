/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020ff360(s32 arg0, s32 arg1) {
    s16 temp_r3;
    s32 var_ip;
    void *temp_r2;

    var_ip = 0;
    do {
        temp_r3 = arg1 + var_ip;
        temp_r2 = arg0 + (var_ip * 2);
        var_ip += 1;
        M2C_FIELD(temp_r2, s16 *, 0x28) = temp_r3;
    } while (var_ip < 4);
}
