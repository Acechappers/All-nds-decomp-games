#include "m2c.h"

void func_0200f448(void *arg0, void *arg1) {
    s32 *temp_r1;
    s32 *temp_r2_2;
    s32 var_r3;
    u16 temp_r2;
    u16 var_ip;

    temp_r2 = M2C_FIELD(arg1, u16 *, 4);
    var_r3  = 1;
    if (temp_r2 & 0x800) {
        var_ip = M2C_FIELD(arg1, u16 *, 2);
    } else {
        var_ip = temp_r2;
    }
    if (temp_r2 & 2) {
        var_r3 = 0x40;
    }
    if (var_ip & 0x10) {
        temp_r2_2 = M2C_FIELD(arg0, s32 **, 0xC);
        *temp_r2_2 += var_r3;
    }
    if (!(var_ip & 0x20)) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 0xC);
    *temp_r1 -= var_r3;
}
