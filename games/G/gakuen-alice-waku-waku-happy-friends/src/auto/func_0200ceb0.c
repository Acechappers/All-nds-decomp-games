/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200ceec(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_0200d4f8();                            /* extern */
extern M2C_UNK func_0200d4f0;

s32 func_0200ceb0(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200ceec(&func_0200d4f0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200d4f8();
    return sp0;
}
