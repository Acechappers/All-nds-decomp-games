/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02029988(s32, s32);                        /* extern */

void func_020fbc7c(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x164), M2C_FIELD(arg0, s32 *, 0x19C)) == 0) {
        return;
    }
    func_02029988(M2C_FIELD(arg0, s32 *, 0x164), 0);
    var_r2 = 1;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x174);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x170) = temp_r0;
    } while (var_r2 < 8);
}
