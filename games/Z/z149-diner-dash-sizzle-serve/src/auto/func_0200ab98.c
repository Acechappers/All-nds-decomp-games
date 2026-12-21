#include "m2c.h"

M2C_UNK func_02000dd0(s32, s32, s32);               /* extern */
s32 func_02000f94();                                /* extern */

void func_0200ab98(s32 arg0, s32 arg1) {
    func_02000dd0(func_02000f94(), arg0 - 0x80, arg1 - 0xC0);
}
