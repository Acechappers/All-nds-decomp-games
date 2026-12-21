/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_021050ec(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r3;
    void *temp_lr;
    void *temp_r3;

    var_ip = 0;
    do {
        temp_r3 = arg0 + (var_ip * 4);
        temp_lr = M2C_FIELD(temp_r3, void **, 8);
        if (temp_lr != NULL) {
            if (arg1 != 0) {
                var_r3 = M2C_FIELD(temp_r3, s32 *, 0x20);
            } else {
                var_r3 = 0;
            }
            M2C_FIELD(temp_lr, s32 *, 0x18) = var_r3;
        }
        var_ip += 1;
    } while (var_ip < 4);
}
