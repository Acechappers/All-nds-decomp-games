#include "m2c.h"

M2C_UNK func_0212b9f8(s32, M2C_UNK, s32);           /* extern */

void func_0200cfcc(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0212b9f8(arg2 + M2C_FIELD(arg0, s32 *, 4), arg1, arg3);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg3);
}
