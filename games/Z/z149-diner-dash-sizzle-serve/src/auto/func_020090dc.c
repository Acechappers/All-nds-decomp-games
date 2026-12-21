#include "m2c.h"

s32 func_0201eed8(s32);                             /* extern */

s32 func_020090dc(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 0:
            var_r1 = func_0201eed8(0x1A4);
            break;
        case 1:
            var_r1 = func_0201eed8(0x1A5);
            break;
        case 2:
            var_r1 = func_0201eed8(0x1A6);
            break;
    }
    return var_r1;
}
