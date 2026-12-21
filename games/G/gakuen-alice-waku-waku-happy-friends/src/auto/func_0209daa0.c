#include "m2c.h"

M2C_UNK func_0209d760(s32);                         /* extern */

void func_0209daa0(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_0209d760(arg0 + 0x28);
    var_r5 = arg0 + 0x64;
    var_r4 = 0;
    do {
        func_0209d760(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0xA);
}
