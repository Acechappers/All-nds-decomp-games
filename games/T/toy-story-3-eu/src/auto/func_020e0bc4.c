/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_020e0bc4(s32 arg0) {
    s32 var_r3;
    u32 temp_r1;
    void *temp_r2;

    var_r3 = 0;
loop_1:
    temp_r2 = arg0 + (var_r3 * 8);
    if (M2C_FIELD(temp_r2, u8 *, 0x74) != 0) {
        temp_r1 = M2C_FIELD(temp_r2, u32 *, 0x70);
        switch (temp_r1) {
            default:
                goto block_10;
            case 0:
            case 1:
            case 2:
            case 3:
                return 1;
        }
    } else {
    block_10:
        var_r3 += 1;
        if (var_r3 >= 4) {
            return 0;
        }
        goto loop_1;
    }
}
