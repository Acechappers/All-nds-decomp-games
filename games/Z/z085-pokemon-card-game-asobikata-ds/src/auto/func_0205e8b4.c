/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020656e0();                                /* extern */
s32 func_02065c08(s32, s32);                        /* extern */

void func_0205e8b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    u32 var_r5;
    void *temp_r1;

    temp_r4 = func_020656e0();
    var_r5  = 0;
    do {
        temp_r0 = func_02065c08(temp_r4, var_r5 + 0xB);
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 4) = temp_r0;
    } while (var_r5 < 4U);
}
