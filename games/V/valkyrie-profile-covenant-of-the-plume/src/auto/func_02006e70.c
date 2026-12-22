#include "m2c.h"

M2C_UNK func_01ff81e4(); /* extern */
M2C_UNK func_020046e8(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_02006f08();                     /* extern */
M2C_UNK func_02007070(); /* extern */

void func_02006e70(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_02007070(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02006f08(arg0);
    if (arg4 != NULL) {
        func_020046e8(arg0, arg4, arg5);
        func_01ff81e4(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ff81e4(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
