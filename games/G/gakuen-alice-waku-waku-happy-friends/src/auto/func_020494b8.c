#include "m2c.h"

M2C_UNK func_02066aec(s32);                         /* extern */

void func_020494b8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x50) = arg1;
    func_02066aec(M2C_FIELD(arg0, s32 *, 0x3C));
}
