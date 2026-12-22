/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i(u16);                 /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */

void func_02016390(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02017710(7);
        _Z16unkfunc_02121100i(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02017710(1);
}
