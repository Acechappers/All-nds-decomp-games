#include "m2c.h"

M2C_UNK func_0201b4b4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0201deb0();                            /* extern */
M2C_UNK func_0201dec4();                            /* extern */

void func_0201eb68(s32 arg0, s32 arg1, s32 arg2) {
    func_0201deb0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0201b4b4(arg0 + 0x3C + (arg1 * 4), 4);
    func_0201dec4();
}
