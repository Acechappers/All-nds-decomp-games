/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02015fc8(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_0203c418();                            /* extern */
extern M2C_UNK data_020b59c8;
extern M2C_UNK data_020b59f8;
extern M2C_UNK data_020b5a04;

void func_02015c2c(void) {
    s32 temp_r0;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b59c8 + (var_r7 * 4))), s32 *, 8);
        if (temp_r0 != 0) {
            func_02015fc8(temp_r0, &data_020b59f8, &data_020b5a04);
        }
        var_r7 += 1;
    } while (var_r7 < 0xA);
    func_0203c418();
}
