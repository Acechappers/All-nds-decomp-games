#include "m2c.h"

M2C_UNK func_020034c4();                            /* extern */
M2C_UNK func_020034d8();                            /* extern */
M2C_UNK func_020034ec();                            /* extern */
M2C_UNK func_02003510();                            /* extern */
M2C_UNK func_02003534();                            /* extern */
M2C_UNK func_02003548();                            /* extern */
M2C_UNK func_02003570();                            /* extern */
M2C_UNK func_02003584();                            /* extern */
M2C_UNK func_02003598();                            /* extern */
M2C_UNK func_020035c0();                            /* extern */
M2C_UNK func_02028f48(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02028f70(s32);                             /* extern */
M2C_UNK func_0202d224();                            /* extern */

void func_0202974c(void *arg0) {
    if (func_02028f70(arg0 + 0x10) != 0) {
        func_0202d224();
        func_02028f48(arg0 + 0x10, 0, 0);
    }
    func_020034c4();
    func_020034d8();
    func_020034ec();
    func_02003510();
    func_02003534();
    func_02003548();
    func_02003570();
    func_02003584();
    func_02003598();
    func_020035c0();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
