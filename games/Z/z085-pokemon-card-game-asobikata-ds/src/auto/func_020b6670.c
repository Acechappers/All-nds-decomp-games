#include "m2c.h"

M2C_UNK func_020b8b94(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020bb8a4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020bb8c8();                            /* extern */

void func_020b6670(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020bb8a4(arg2, (arg0 + 0x1F) & ~0x1F);
    func_020bb8c8();
    func_020b8b94(arg2, arg0, arg1);
}
