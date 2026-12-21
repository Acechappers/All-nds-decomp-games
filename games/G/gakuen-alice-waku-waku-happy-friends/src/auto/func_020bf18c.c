/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_02029988(s32, s32);                        /* extern */

void func_020bf18c(void *arg0) {
    s32 temp_r1;
    s32 var_r3;
    void *temp_r0;
    void *temp_r2;

    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x1A58), M2C_FIELD(arg0, s32 *, 0x1A74)) == 0) {
        return;
    }
    var_r3 = 1;
    do {
        temp_r2 = arg0 + (var_r3 * 4);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x1A60);
        temp_r0 = temp_r2 + 0xA60;
        var_r3 += 1;
        M2C_FIELD(temp_r0, s32 *, 0xFFC) = temp_r1;
    } while (var_r3 < 4);
}
