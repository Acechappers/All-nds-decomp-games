#include "m2c.h"

M2C_UNK func_020b64dc(s32);                         /* extern */
M2C_UNK func_020b7b2c(s32);                         /* extern */
M2C_UNK func_020bac88();                            /* extern */

void func_020bac10(void *arg0) {
    func_020bac88();
    func_020b7b2c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020b64dc(M2C_FIELD(arg0, s32 *, 4));
}
