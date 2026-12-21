#include "m2c.h"

M2C_UNK func_02008758(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_020087dc(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02077df8(s32 arg0) {
    func_02008758(0x22222222, 0x06210000, 0x8000);
    func_020087dc(arg0 + 0x18, 0, 0x400);
}
