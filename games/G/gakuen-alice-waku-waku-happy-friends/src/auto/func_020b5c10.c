#include "m2c.h"

M2C_UNK func_020b0aa0(s32);                         /* extern */
M2C_UNK func_020b1984(s32);                         /* extern */

void func_020b5c10(void *arg0) {
    func_020b1984(M2C_FIELD(arg0, s32 *, 0xC));
    func_020b0aa0(M2C_FIELD(arg0, s32 *, 4));
}
