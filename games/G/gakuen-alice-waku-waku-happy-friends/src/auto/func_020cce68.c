/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205b25c();                            /* extern */
M2C_UNK func_0205b2b8(M2C_UNK, M2C_UNK);            /* extern */

void func_020cce68(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    func_0205b25c();
    func_0205b2b8(3, 0);
    var_r2 = 1;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x100);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xFC) = temp_r0;
    } while (var_r2 < 8);
}
