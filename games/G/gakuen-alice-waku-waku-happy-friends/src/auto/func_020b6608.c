#include "m2c.h"

M2C_UNK func_020bada8(s32);                         /* extern */

void func_020b6608(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    func_020bada8(arg0 + 0x30);
    var_r5 = arg0 + 0x6C;
    var_r4 = 0;
    do {
        func_020bada8(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0xA);
    var_r5_2 = arg0 + 0x2C4;
    var_r4_2 = 0;
    do {
        func_020bada8(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x3C;
    } while (var_r4_2 < 5);
}
