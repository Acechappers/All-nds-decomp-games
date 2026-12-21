/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205d6dc(s32, M2C_UNK);                /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */

s32 func_0204e890(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;
    s32 var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    var_r4  = 0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - M2C_FIELD(arg0, s32 *, 0x8C));
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) - M2C_FIELD(arg0, s32 *, 0x90));
        temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x70) - 1;
        M2C_FIELD(arg0, s32 *, 0x70) = temp_r0_2;
        if (temp_r0_2 <= 0) {
            var_r7                       = 0;
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
            M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
            do {
                func_0205d6dc(M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0xC), 5);
                var_r7 += 1;
            } while (var_r7 < 8);
            func_0205d6dc(M2C_FIELD(arg0, s32 *, 0x74), 1);
            M2C_FIELD(arg0, s32 *, 0x70) = 0x78;
            func_0207728c(func_02077154(), 6);
            M2C_FIELD(arg0, s32 *, 0) = 1;
        }
    } else if (temp_r0 == 1) {
        temp_r0_3                    = M2C_FIELD(arg0, s32 *, 0x70) - 1;
        M2C_FIELD(arg0, s32 *, 0x70) = temp_r0_3;
        if (temp_r0_3 <= 0) {
            M2C_FIELD(arg0, s32 *, 0) = 2;
        }
    } else {
        var_r4 = 1;
    }
    return var_r4;
}
