/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02010ef8(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_0201146c();                            /* extern */
extern M2C_UNK func_02011464;

s32 func_02010ebc(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02010ef8(&func_02011464, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201146c();
    return sp0;
}
