/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020239b4(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020fc898;

void func_02049dec(void) {
    s32 var_r5;

    var_r5 = 2;
    do {
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020fc898 + var_r5)), s8 *, -2) == 0x6F) {
            func_020239b4(2, var_r5, 0x16, 0xB8, 0);
        }
        var_r5 += 1;
    } while (var_r5 < 0x33);
}
