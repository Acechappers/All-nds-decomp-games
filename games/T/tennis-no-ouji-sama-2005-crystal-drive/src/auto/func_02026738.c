/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202497c(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_01ff8504(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02026710();                            /* extern */

void func_02026738(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02026710();
    if (arg4 != NULL) {
        func_0202497c(arg0, arg4, arg5);
        func_01ff8504(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ff8504(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
