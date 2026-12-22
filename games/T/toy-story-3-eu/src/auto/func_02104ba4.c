#include "m2c.h"

M2C_UNK func_02014f64();                            /* extern */
M2C_UNK func_02100e40();                            /* extern */

void func_02104ba4(void) {
    func_02014f64();
    func_02100e40();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
