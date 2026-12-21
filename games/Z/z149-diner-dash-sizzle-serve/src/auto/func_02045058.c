/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_01ff8288(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02044e1c(M2C_UNK, M2C_UNK, u32, M2C_UNK); /* extern */
M2C_UNK func_02044fc4(M2C_UNK);                     /* extern */

void func_02045058(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_02044e1c(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02044fc4(arg0);
    if (arg4 != NULL) {
        _Z24SetDMACompletionCallbackiPFviEi(arg0, arg4, arg5);
        func_01ff8288(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ff8288(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
