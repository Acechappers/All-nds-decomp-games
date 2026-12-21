/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02103f1c(s32 arg0, s32 arg1) {
    s32 var_ip;
    void *temp_r2;
    void *temp_r3;

    var_ip = 0;
    do {
        temp_r3 = arg0 + (var_ip * 4);
        temp_r2 = M2C_FIELD(temp_r3, void **, 0xC);
        var_ip += 1;
        M2C_FIELD(temp_r2, s32 *, 0x18)                        = arg1;
        M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), s32 *, 0x18) = arg1;
    } while (var_ip < 2);
}
