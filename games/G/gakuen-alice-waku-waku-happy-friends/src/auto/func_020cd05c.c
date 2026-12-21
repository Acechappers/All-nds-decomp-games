/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205b324(M2C_UNK, s32, M2C_UNK);           /* extern */

void func_020cd05c(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (func_0205b324(3, M2C_FIELD(arg0, s32 *, 0x150), 0x20) == 0) {
        return;
    }
    var_r2 = 1;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x100);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xFC) = temp_r0;
    } while (var_r2 < 8);
}
