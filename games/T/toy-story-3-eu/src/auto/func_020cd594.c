/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020cd594(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_ip;

    var_ip = arg1 - arg2;
    if (var_ip > 0) {
        var_ip = 0 - (0x168000 - var_ip);
    }
    if ((var_ip >= -0xB4000) && (var_ip < arg0)) {
        return arg1 - arg0;
    }
    return arg2;
}
