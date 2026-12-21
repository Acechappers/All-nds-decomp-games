/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02023c60(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_020c8c40;
extern M2C_UNK data_020fc720;

void func_02052b30(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02023c60(3, *((M2C_UNK *) ((s8 *) &data_020c8c40 + (var_r8 * 4))),
                      0xE0 - (*((M2C_UNK *) ((s8 *) &data_020fc720 + (var_r8 * 4))) * 4), -1, -1, 0, 0);
        var_r8 += 1;
    } while (var_r8 < 5);
}
