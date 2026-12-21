/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020941fc();                                /* extern */

s32 func_0206ccc4(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_020941fc();
    switch (temp_r0) {                              /* irregular */
        case 12:
            var_r4 = 4;
            break;
        case 11:
            var_r4 = 3;
            break;
        case 1:
            var_r4 = 2;
            break;
    }
    return var_r4;
}
