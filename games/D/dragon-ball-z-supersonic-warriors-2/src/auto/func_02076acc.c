/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b34c0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020d45c0;
extern s32 data_020d6958;
extern M2C_UNK (*data_020d695c)(M2C_UNK *);
extern s32 data_020d696c;
extern M2C_UNK data_020d6a80;
extern M2C_UNK func_02076940;

s32 func_02076acc(void) {
    u16 var_r0;

    if ((u32) (data_020d696c - 4) <= 2U) {
        if (data_020d695c != NULL) {
            data_020d695c(&data_020d45c0);
        }
        return 1;
    }
    _Z16unkfunc_021210f0i(3);
    if (data_020d6958 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_020b34c0(&func_02076940, &data_020d6a80, 0, 1, (s32) var_r0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
