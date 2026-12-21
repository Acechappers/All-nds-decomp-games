#include "m2c.h"

M2C_UNK func_02066a20(s32);                         /* extern */

void func_02049588(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) - 0x400);
    func_02066a20(M2C_FIELD(arg0, s32 *, 0x3C));
}
