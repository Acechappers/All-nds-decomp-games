/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_0213d600;
extern s32 data_02158624;
extern s32 *data_02158628;

void func_02029c30(s32 arg0, s32 arg1) {
    s32 var_lr;
    u32 temp_r1;

    var_lr         = 1;
    *data_02158628 = arg1;
    do {
        temp_r1                                     = M2C_FIELD(&data_02158628[var_lr], u32 *, -4);
        M2C_FIELD(&data_02158628[var_lr], s32 *, 0) = ((temp_r1 ^ (temp_r1 >> 0x1E)) * 0x6C078965) + var_lr;
        var_lr += 1;
    } while (var_lr < 0x270);
    data_0213d600 = 1;
    data_02158624 = 1;
}
