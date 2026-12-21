#include "m2c.h"

M2C_UNK func_020705dc();                            /* extern */

void func_02070740(void) {
    func_020705dc();
    *(s32 *) 0x04000000 &= ~0xE000;
}
