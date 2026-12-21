/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02051cd0(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_020ae8b0;
extern M2C_UNK data_020d4b48;

void func_02025848(void) {
    u8 var_r7;

    var_r7 = 0;
    do {
        func_02051cd0((var_r7 * 0x1E) + (s32) &data_020d4b48, &data_020ae8b0);
        var_r7 += 1;
    } while ((u32) var_r7 < 2U);
}
