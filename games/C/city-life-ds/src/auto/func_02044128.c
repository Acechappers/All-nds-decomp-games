/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02030524(s32, M2C_UNK);                /* extern */

void func_02044128(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r6;
    u32 var_r6_2;

    var_r6 = 0;
    do {
        temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x114) + (var_r6 * 4)), s32 *, 0xD4);
        if (temp_r0 != 0) {
            func_02030524(temp_r0, 1);
        }
        var_r6 += 1;
    } while (var_r6 < 8U);
    var_r6_2 = 0;
    do {
        temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x114) + (var_r6_2 * 4)), s32 *, 0xF4);
        if (temp_r0_2 != 0) {
            func_02030524(temp_r0_2, 1);
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 4U);
}
