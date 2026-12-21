/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0205a7d8(s32 arg0, void *arg1) {
    s32 temp_r2;
    s32 var_ip;
    u16 temp_r1;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = arg0 + (var_ip * 4);
    if (M2C_FIELD(temp_r3, void **, 0x10) == NULL) {
        M2C_FIELD(temp_r3, void **, 0x10) = arg1;
        temp_r1                           = M2C_FIELD(arg1, u16 *, 0x1C);
        temp_r2                           = arg0 + 0x3E;
        *(s8 *) (temp_r2 + temp_r1)       = *(s8 *) (temp_r2 + temp_r1) - 1;
        return;
    }
    var_ip += 1;
    if (var_ip >= 0xA) {
        return;
    }
    goto loop_1;
}