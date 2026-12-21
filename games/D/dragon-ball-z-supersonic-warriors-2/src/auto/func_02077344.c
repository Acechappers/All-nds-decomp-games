/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_02077308();                        /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
extern M2C_UNK data_020d46d0;
extern M2C_UNK (*data_020d695c)(M2C_UNK *);

void func_02077344(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_02122840v();
        return;
    }
    if (func_02077308() != 0) {
        return;
    }
    if (data_020d695c != NULL) {
        data_020d695c(&data_020d46d0);
    }
    _Z16unkfunc_02122840v();
}
