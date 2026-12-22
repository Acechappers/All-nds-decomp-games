/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_02016a64();                                /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */

void func_02016aa8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_02017710(7);
        _Z16unkfunc_02122840v();
        return;
    }
    if (func_02016a64() != 0) {
        return;
    }
    func_02017710(7);
    _Z16unkfunc_02122840v();
}
