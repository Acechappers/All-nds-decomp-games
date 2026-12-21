/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_02076acc();                                /* extern */
extern M2C_UNK data_020d45ec;
extern M2C_UNK (*data_020d695c)(M2C_UNK *);

void func_02076b8c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(9);
        return;
    }
    if (func_02076acc() != 0) {
        return;
    }
    if (data_020d695c != NULL) {
        data_020d695c(&data_020d45ec);
    }
    _Z16unkfunc_021210f0i(9);
}
