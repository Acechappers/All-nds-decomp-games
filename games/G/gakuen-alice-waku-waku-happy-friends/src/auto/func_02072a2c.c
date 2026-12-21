#include "m2c.h"

M2C_UNK func_0202b694(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202b740(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0202b778(s32, M2C_UNK);                /* extern */

void func_02072a2c(s32 *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    func_0202b778(*arg0, 0xF9);
    func_0202b694(*arg0, 1);
    var_r5 = 0;
    do {
        var_r6 = 0;
        var_r7 = 0;
    loop_2:
        func_0202b740(*arg0, var_r5, var_r6, 0x12C - var_r7);
        var_r6 += 1;
        var_r7 += 0x32;
        if (var_r6 < 3) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
