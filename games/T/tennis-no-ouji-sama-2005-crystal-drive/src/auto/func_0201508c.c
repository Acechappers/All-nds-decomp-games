/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_0201745c();                                /* extern */

s32 func_0201508c(void) {
    s32 temp_r0;

    temp_r0 = func_0201745c();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return 1;
        case 7:
            _Z16unkfunc_02122840v();
        /* fallthrough */
        default:
        case 3:
            return 0;
    }
}
