/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020b4088(s32 arg0) {
    s32 var_lr;
    void *temp_ip;

    var_lr = 0;
    do {
        temp_ip = M2C_FIELD((arg0 + (var_lr * 4)), void **, 0x28);
        var_lr += 1;
        M2C_FIELD(M2C_FIELD(temp_ip, void **, 4), s8 *, 0) = -1;
        M2C_FIELD(M2C_FIELD(temp_ip, void **, 4), s8 *, 1) = -1;
        M2C_FIELD(temp_ip, s32 *, 8)                       = -1;
        M2C_FIELD(temp_ip, s32 *, 0xC)                     = -1;
        M2C_FIELD(temp_ip, s32 *, 0x10)                    = 0;
        M2C_FIELD(temp_ip, s32 *, 0x14)                    = 0;
    } while (var_lr < 0x10);
}
