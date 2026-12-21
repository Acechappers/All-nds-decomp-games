#include "m2c.h"

M2C_UNK func_020504ac(s32 *, s32);                  /* extern */

void func_02050498(s32 *arg0, s32 arg1, s32 arg2) {
    func_020504ac(arg0, (arg2 * *arg0) + arg1);
}
