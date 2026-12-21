/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_0204f4e0(void *arg0) {
    s32 var_lr;
    void *temp_ip;
    void *temp_r2;
    void *temp_r3;

    temp_r2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x11C) = 1;
        M2C_FIELD(arg0, void **, 0x10)   = NULL;
    }
    var_lr = 0;
    do {
        temp_ip = arg0 + (var_lr * 4);
        temp_r3 = M2C_FIELD(temp_ip, void **, 0x1C);
        var_lr += 1;
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 0x11C) = 1;
            M2C_FIELD(temp_ip, s32 *, 0x1C)  = 0;
        }
    } while (var_lr < 5);
}
