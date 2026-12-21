#include "m2c.h"

s32 func_02073b30(s32);                             /* extern */
M2C_UNK func_020769dc(s32, s32);                    /* extern */

void func_0207a100(s32 *arg0) {
    func_020769dc(*arg0, func_02073b30(*arg0));
}
