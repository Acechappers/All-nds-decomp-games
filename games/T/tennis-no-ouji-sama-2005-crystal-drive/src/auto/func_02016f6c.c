/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i(u16);                 /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_02016ee8();                                /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */

void func_02016f6c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02017710(7);
        _Z16unkfunc_02121100i(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    if (func_02016ee8() != 0) {
        return;
    }
    _Z16unkfunc_02122840v();
}
