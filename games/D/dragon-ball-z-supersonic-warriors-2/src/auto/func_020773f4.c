/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020773b0();                        /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_020b4b40(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d46ec;
extern M2C_UNK (*data_020d695c)(M2C_UNK *);
extern M2C_UNK data_020d6e40;

s32 func_020773f4(void) {
    if (func_020b4b40(&data_020d6e40) != 0) {
        _Z16unkfunc_02121100i();
        return 0;
    }
    if (func_020773b0() == 0) {
        if (data_020d695c != NULL) {
            data_020d695c(&data_020d46ec);
        }
        _Z16unkfunc_02122840v();
        return 0;
    }
    return 1;
}
