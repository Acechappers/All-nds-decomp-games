#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
M2C_UNK func_0202b65c();                            /* extern */
M2C_UNK func_0202de10(s32);                         /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */

void func_0202dd38(void *arg0) {
    func_0202b624();
    func_0202b65c();
    func_0202de10(M2C_FIELD(arg0, s32 *, 0x30));
    func_02077188(func_02077154(), 4);
}
