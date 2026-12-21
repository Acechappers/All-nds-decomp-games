#include "m2c.h"

M2C_UNK func_020e3cdc(s32);                         /* extern */
M2C_UNK func_020e44f0(s32);                         /* extern */
M2C_UNK func_020e4f94();                            /* extern */

void func_020e4f24(void *arg0) {
    func_020e4f94();
    func_020e44f0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020e3cdc(M2C_FIELD(arg0, s32 *, 0xC));
}
