#include "m2c.h"

void func_020ef220(void *arg0) {
    s32 var_ip;
    void *var_r0;

    var_r0 = arg0;
    var_ip = 0;
    do {
        if ((M2C_FIELD(var_r0, s32 *, 0x200) != -1) && (M2C_FIELD(var_r0, s32 *, 0x20C) == 1)) {
            M2C_FIELD(var_r0, s32 *, 0x200)                           = -1;
            M2C_FIELD(M2C_FIELD(var_r0, void **, 0x1DC), s32 *, 0x18) = 0;
        }
        var_ip += 1;
        var_r0 += 0x3C;
    } while (var_ip < 0xA);
}
