/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02046dcc(void *, s32);                     /* extern */
M2C_UNK func_02046f48(void *, s32);                 /* extern */
M2C_UNK func_02047f68();                            /* extern */
s32 func_0204800c(s32);                             /* extern */

s32 func_02047f20(void *arg0) {
    func_02046f48(arg0, func_02046dcc(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0204800c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02047f68();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
