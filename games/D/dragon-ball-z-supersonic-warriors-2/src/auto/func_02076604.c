/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b4b40(M2C_UNK *);                       /* extern */
s32 func_020765c0();                                /* extern */
extern s32 data_020d696c;
extern M2C_UNK data_020d6e40;

s32 func_02076604(void) {
    if (data_020d696c != 6) {
        return 0;
    }
    _Z16unkfunc_021210f0i(3);
    if (func_020b4b40(&data_020d6e40) != 0) {
        _Z16unkfunc_02121100i();
        return 0;
    }
    if (func_020765c0() != 0) {
        return 1;
    }
    return 0;
}
