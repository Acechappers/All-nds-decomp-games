#include "m2c.h"

M2C_UNK func_020e0e58(s32);                         /* extern */
M2C_UNK func_020e1664(s32);                         /* extern */

void func_020e30f8(void *arg0) {
    func_020e0e58(M2C_FIELD(arg0, s32 *, 0xC));
    func_020e1664(M2C_FIELD(arg0, s32 *, 0x14));
}
