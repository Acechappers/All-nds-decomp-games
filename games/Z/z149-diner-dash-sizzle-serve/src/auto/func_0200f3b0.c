#include "m2c.h"

void func_0200f3b0(void *arg0, void *arg1) {
    u16 temp_r1;
    u8 *temp_r1_2;
    u8 var_r0;

    temp_r1 = M2C_FIELD(arg1, u16 *, 2);
    if (!(temp_r1 & 0x10) && !(temp_r1 & 0x20)) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0xC);
    if (*temp_r1_2 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    *temp_r1_2 = var_r0;
}
