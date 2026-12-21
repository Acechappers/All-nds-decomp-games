/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b3bec(M2C_UNK *, M2C_UNK *, u16, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 data_020d6970;
extern s32 data_020d6980;
extern M2C_UNK data_020d6a20;
extern M2C_UNK data_020d6b40;
extern M2C_UNK func_020766f4;

s32 func_020768a8(void) {
    if (func_020b3bec(&func_020766f4, &data_020d6b40, (u16) data_020d6980, &data_020d6a20, (s32) (u16) data_020d6970, 1, 0, 0,
                      0, 0, 0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
