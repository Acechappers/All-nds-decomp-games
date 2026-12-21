#include "m2c.h"

M2C_UNK func_02005b24();                            /* extern */

s32 func_020b5784(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 0:
            var_r4 = 0x80;
            break;
        case 1:
            var_r4 = 0xA60;
            break;
        case 2:
            var_r4 = 0x1440;
            break;
        default:
            func_02005b24();
            break;
    }
    return var_r4;
}
