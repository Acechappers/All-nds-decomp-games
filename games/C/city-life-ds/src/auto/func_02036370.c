#include "m2c.h"

s32 func_0202d244(s32);                             /* extern */
s32 func_020363c8();                                /* extern */
extern s32 data_021ab924;

void func_02036370(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x11F4);
    if (var_r0 != 0) {
        var_r0 = func_020363c8();
    }
    data_021ab924 = var_r0;
}
