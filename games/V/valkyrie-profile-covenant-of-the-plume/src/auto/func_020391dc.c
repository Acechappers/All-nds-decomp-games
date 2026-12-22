#include "m2c.h"

M2C_UNK func_020391bc();           /* extern */

void func_020391dc(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_020391bc(arg0, arg0 + (arg1 * 2), arg3);
    func_020391bc(arg0 + (arg2 * 2), arg0 + ((arg2 + arg1) * 2), arg3);
}
