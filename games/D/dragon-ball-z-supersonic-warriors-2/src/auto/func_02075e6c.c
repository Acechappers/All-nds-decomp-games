/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK func_020aaea0();                            /* extern */
s32 func_020b38e8(M2C_UNK *);                       /* extern */
extern M2C_UNK _Z16unkfunc_02121ee8Pv;
extern s32 data_020d696c;

s32 func_02075e6c(void) {
    if (data_020d696c != 1) {
        func_020aaea0();
    }
    _Z16unkfunc_021210f0i(3);
    if (func_020b38e8(&_Z16unkfunc_02121ee8Pv) == 2) {
        return 1;
    }
    _Z16unkfunc_021210f0i(9);
    return 0;
}
