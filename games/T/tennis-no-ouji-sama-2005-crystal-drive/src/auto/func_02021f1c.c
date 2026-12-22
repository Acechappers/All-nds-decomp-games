/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020221b8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202230c(M2C_UNK, M2C_UNK, s32);       /* extern */

void func_02021f1c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0202230c(arg0, 0x29, arg6 | (arg1 | (arg2 * 0x10) | (arg3 << 6)) | (arg4 << 0x18) | (arg5 << 0x10));
    func_020221b8(arg0, 1);
}
