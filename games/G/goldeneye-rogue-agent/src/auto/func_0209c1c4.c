/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a8f8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0200a914();                            /* extern */
M2C_UNK func_0209cb48(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0209c1c4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0200a8f8(arg2, (arg0 + 0x1F) & ~0x1F);
    func_0200a914();
    func_0209cb48(arg2, arg0, arg1);
}
