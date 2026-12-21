/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
s32 func_0202b640();                                /* extern */
s32 func_0202ff04(s32, s32);                        /* extern */
extern M2C_UNK data_0212c8e8;

void func_020f62d8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r6;
    void *temp_r1;

    func_0202b624();
    temp_r5 = func_0202b640();
    var_r6  = 0;
    do {
        temp_r0 = func_0202ff04(temp_r5, *((M2C_UNK *) ((s8 *) &data_0212c8e8 + (var_r6 * 4))));
        temp_r1 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x34) = temp_r0;
    } while (var_r6 < 8);
}
