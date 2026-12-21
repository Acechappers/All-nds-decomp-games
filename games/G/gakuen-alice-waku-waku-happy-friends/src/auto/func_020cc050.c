#include "m2c.h"

M2C_UNK func_020ccc20(s32);                         /* extern */

void func_020cc050(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_020ccc20(arg0 + 0x28);
    func_020ccc20(arg0 + 0x2BC);
    var_r5 = arg0 + 0x64;
    var_r4 = 0;
    do {
        func_020ccc20(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0xA);
}
