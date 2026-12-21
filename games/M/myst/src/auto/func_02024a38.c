/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ca2a8;
extern s32 data_020fc614;
extern s32 data_020fc634;
extern s32 data_020fc640;

void func_02024a38(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0x12) {
        M2C_FIELD(&data_020ca2a8, s32 *, 0x98) = var_r0;
        return;
    }
    if ((data_020fc640 != 0) && (M2C_FIELD(&data_020ca2a8, s32 *, 0x8C) != 0)) {
        M2C_FIELD(&data_020ca2a8, s32 *, 0x8C) = 0;
        M2C_FIELD(&data_020ca2a8, s32 *, 0x98) = 2;
        return;
    }
    if ((data_020fc614 != 0) && (var_r0 == data_020fc634)) {
        var_r0 = data_020fc614;
    }
    M2C_FIELD(&data_020ca2a8, s32 *, 0x98) = var_r0;
}
