#include "m2c.h"

M2C_UNK func_020fa4a4(s32);                         /* extern */
M2C_UNK func_020fb188(s32);                         /* extern */

void func_020fc1b0(void *arg0) {
    func_020fa4a4(M2C_FIELD(arg0, s32 *, 4));
    func_020fb188(M2C_FIELD(arg0, s32 *, 0xC));
}
