#include "m2c.h"

s32 func_0206c070(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    switch (var_r0) {                               /* irregular */
        case 3:
            var_r0 = 2;
        /* fallthrough */
        default:
            return var_r0;
        case 1:
            return 1;
        case 2:
            return 1;
    }
}
