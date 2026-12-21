/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0202e744(void *arg0, s32 arg1) {
    s32 var_r1;
    u16 temp_r2;
    void *temp_r3;

    var_r1 = arg1;
    if (var_r1 >= (s32) (M2C_FIELD(arg0, u16 *, 0xBA) - 1)) {
        return;
    }
    do {
        temp_r3 = arg0 + (var_r1 * 2);
        temp_r2 = M2C_FIELD(temp_r3, u16 *, 0x42);
        var_r1 += 1;
        M2C_FIELD(temp_r3, u16 *, 0x40) = temp_r2;
    } while (var_r1 < (s32) (M2C_FIELD(arg0, u16 *, 0xBA) - 1));
}
