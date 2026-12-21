#include "m2c.h"

M2C_UNK func_020094f8(void *, s32);                 /* extern */
s32 func_02009554(void *, s32);                     /* extern */
s32 func_0200a130(s32);                             /* extern */
M2C_UNK func_0200a344();                            /* extern */

s32 func_0200a3d8(void *arg0) {
    func_020094f8(arg0, func_02009554(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0200a130(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0200a344();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
