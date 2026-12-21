#include "m2c.h"

M2C_UNK func_020de2bc(s32);                         /* extern */
M2C_UNK func_020deabc(s32);                         /* extern */

void func_020e00e4(void *arg0) {
    func_020de2bc(M2C_FIELD(arg0, s32 *, 0xC));
    func_020deabc(M2C_FIELD(arg0, s32 *, 0x14));
}
