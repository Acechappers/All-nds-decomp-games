#include "m2c.h"

s32 func_02023f54();                                /* extern */
M2C_UNK func_02023f98(s32, M2C_UNK);                /* extern */

void func_02057418(void *arg0) {
    func_02023f98(func_02023f54(), 0x32);
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
