/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020073b8(s32, M2C_UNK);                /* extern */
M2C_UNK func_02008e84();                            /* extern */
M2C_UNK func_02008e98();                            /* extern */

void func_020099a4(s32 arg0, s32 arg1, s32 arg2) {
    func_02008e98();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020073b8(arg0 + 0x3C + (arg1 * 4), 4);
    func_02008e84();
}
