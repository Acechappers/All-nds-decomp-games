/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b3bec(M2C_UNK *, M2C_UNK *, u16, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 data_020d6970;
extern s32 data_020d696c;
extern s32 data_020d6980;
extern M2C_UNK data_020d6a20;
extern M2C_UNK data_020d6b40;
extern M2C_UNK func_020774bc;

s32 func_02077634(void) {
    if ((u32) (data_020d696c - 4) <= 2U) {
        return 1;
    }
    _Z16unkfunc_021210f0i(4);
    if (func_020b3bec(&func_020774bc, &data_020d6b40, (u16) data_020d6980, &data_020d6a20, (s32) (u16) data_020d6970, 1, 0, 0,
                      0, 0, 0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
