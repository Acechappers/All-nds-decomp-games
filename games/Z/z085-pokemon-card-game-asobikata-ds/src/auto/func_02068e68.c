#include "m2c.h"

M2C_UNK func_0203f960(s32, M2C_UNK);                /* extern */
M2C_UNK func_0206a680(s32);                         /* extern */

void func_02068e68(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    func_0203f960(M2C_FIELD(arg0, s32 *, 0x34), arg2);
    M2C_FIELD(arg0, s32 *, 4) = 8;
}
