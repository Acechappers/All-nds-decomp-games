/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ef90();                            /* extern */
M2C_UNK func_020308b4(void *, s32, s32);            /* extern */

void func_02035084(void *arg0) {
    s32 temp_r1;
    s32 var_r5;

    func_0202ef90();
    var_r5 = 0;
    do {
        temp_r1                         = (var_r5 * 0x58) + (arg0 + 0x204);
        M2C_FIELD(temp_r1, s16 *, 0x1C) = (s16) (0x80 - (M2C_FIELD(arg0, s16 *, 0x432) * M2C_FIELD(temp_r1, s16 *, 0x52)));
        M2C_FIELD(temp_r1, s16 *, 0x20) = (s16) M2C_FIELD(arg0, s16 *, 0x432);
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
        func_020308b4(arg0, temp_r1, 0);
        var_r5 += 1;
    } while (var_r5 < 2);
}
