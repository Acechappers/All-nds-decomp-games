/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205b064();                            /* extern */

void func_020cbea0(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if ((M2C_FIELD(arg0, s32 *, 0x5E4) != -1) && (M2C_FIELD(arg0, s32 *, 0x5E8) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x5E4) = -1;
        M2C_FIELD(arg0, s32 *, 0x5E8) = 1;
        func_0205b064();
        var_r2 = 1;
        do {
            temp_r1 = arg0 + (var_r2 * 4);
            temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x5A0);
            var_r2 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x59C) = temp_r0;
        } while (var_r2 < 4);
    }
}
