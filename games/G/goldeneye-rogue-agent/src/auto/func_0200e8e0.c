/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200e05c(void *, s32);                     /* extern */
M2C_UNK func_0200e200(void *, s32);                 /* extern */
M2C_UNK func_0200e928();                            /* extern */
s32 func_0200e9c8(s32);                             /* extern */

s32 func_0200e8e0(void *arg0) {
    func_0200e200(arg0, func_0200e05c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0200e9c8(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0200e928();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
