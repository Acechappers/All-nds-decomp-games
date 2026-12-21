#include "m2c.h"

void func_0204689c(void *arg0) {
    s32 var_lr;
    void *temp_ip;
    void *var_r0;

    var_r0                      = arg0;
    var_lr                      = 0;
    M2C_FIELD(var_r0, s32 *, 0) = 0;
    M2C_FIELD(var_r0, s32 *, 4) = 0;
    do {
        temp_ip = M2C_FIELD(var_r0, void **, 0xC);
        if (temp_ip != NULL) {
            M2C_FIELD(temp_ip, s32 *, 0x11C) = 1;
            M2C_FIELD(var_r0, void **, 0xC)  = NULL;
            M2C_FIELD(var_r0, s32 *, 0x10)   = 0;
            M2C_FIELD(var_r0, s32 *, 0x14)   = 0;
            M2C_FIELD(var_r0, s32 *, 0x18)   = -1;
        }
        var_lr += 1;
        var_r0 += 0x14;
    } while (var_lr < 0x10);
}
