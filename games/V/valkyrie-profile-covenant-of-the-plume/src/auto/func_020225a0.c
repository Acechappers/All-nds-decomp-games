#include "m2c.h"

M2C_UNK func_02021550();                      /* extern */
M2C_UNK func_02022454();             /* extern */
M2C_UNK func_020225dc();             /* extern */

void func_020225a0(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02022454(arg0 + 0x3C, 1);
    func_02021550(arg0);
    func_020225dc(arg0, arg1);
}
