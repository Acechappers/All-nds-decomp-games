#include "m2c.h"

M2C_UNK func_02042bd4();                            /* extern */
M2C_UNK func_021279ac();                            /* extern */

void func_020465cc(void) {
    func_021279ac();
    func_02042bd4();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
