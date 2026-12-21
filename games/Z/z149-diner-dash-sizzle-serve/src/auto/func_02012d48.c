/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02018758();                            /* extern */
M2C_UNK func_0201e088(s32);                         /* extern */
M2C_UNK func_0201e0f8(s32);                         /* extern */
s32 func_020256a8();                                /* extern */
extern u8 data_020ac780;
extern M2C_UNK data_020b3ae0;

void func_02012d48(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0201e0f8(*((M2C_UNK *) ((s8 *) &data_020b3ae0 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 4);
    func_0201e088(*((M2C_UNK *) ((s8 *) &data_020b3ae0 + (func_020256a8() * 4))));
    if (data_020ac780 == 0) {
        return;
    }
    func_02018758();
}
