/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02010f4c(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
M2C_UNK func_0201146c();                            /* extern */
extern M2C_UNK func_02011464;

s32 func_02010f10(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02010f4c(arg0, arg1, &func_02011464, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201146c();
    return sp0;
}
