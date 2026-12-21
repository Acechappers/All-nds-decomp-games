#include "m2c.h"

M2C_UNK func_0203dccc(s32);                         /* extern */
M2C_UNK func_0203ef40(M2C_UNK, s32);                /* extern */

void func_02016130(void *arg0, M2C_UNK arg1) {
    func_0203dccc(arg0 + 0xC);
    func_0203ef40(arg1, M2C_FIELD(arg0, s32 *, 8));
}
