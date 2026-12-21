/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b4b4c(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 data_020d696c;
extern M2C_UNK data_020d6e40;

s32 func_02076678(void) {
    if (data_020d696c == 6) {
        return 1;
    }
    if (data_020d696c != 4) {
        return 0;
    }
    _Z16unkfunc_021210f0i(6);
    if (func_020b4b4c(&data_020d6e40, 0xD) == 0) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
