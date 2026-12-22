/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK func_02016450();                            /* extern */
M2C_UNK func_0201746c();                            /* extern */

void func_0201649c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_0201746c();
        return;
    }
    func_02016450();
}
