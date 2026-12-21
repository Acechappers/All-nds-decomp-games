/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02049c18(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_0204a224();                            /* extern */
extern M2C_UNK func_0204a21c;

s32 func_02049bdc(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02049c18(&func_0204a21c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204a224();
    return sp0;
}
