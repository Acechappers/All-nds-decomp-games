#include "m2c.h"

M2C_UNK func_020e0e1c(s32);                         /* extern */
M2C_UNK func_020e1630(s32);                         /* extern */
M2C_UNK func_020e3124();                            /* extern */

void func_020e30b4(void *arg0) {
    func_020e3124();
    func_020e1630(M2C_FIELD(arg0, s32 *, 0x14));
    func_020e0e1c(M2C_FIELD(arg0, s32 *, 0xC));
}
