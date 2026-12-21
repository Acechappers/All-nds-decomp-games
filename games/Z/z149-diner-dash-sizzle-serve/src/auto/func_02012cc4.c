/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02018758();                            /* extern */
M2C_UNK func_0201e0f8(s32);                         /* extern */
extern u8 data_020ac780;
extern M2C_UNK data_020b3ac4;
extern M2C_UNK data_020b3ae0;

void func_02012cc4(void) {
    s32 var_r5;

    if (M2C_FIELD(&data_020b3ac4, u8 *, 3) == 0) {
        return;
    }
    var_r5 = 0;
    do {
        func_0201e0f8(*((M2C_UNK *) ((s8 *) &data_020b3ae0 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 4);
    if (data_020ac780 == 0) {
        return;
    }
    func_02018758();
}
