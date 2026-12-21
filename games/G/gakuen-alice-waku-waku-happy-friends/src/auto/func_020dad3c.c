/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020dad3c(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x304) > 0) {
        do {
            temp_r1 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x308);
            var_r3 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x1C) = 1;
        } while (var_r3 < (s32) M2C_FIELD(arg0, s32 *, 0x304));
    }
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
}
