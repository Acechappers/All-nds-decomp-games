#include "m2c.h"

M2C_UNK func_02003af0();                            /* extern */
M2C_UNK func_02017dac();                            /* extern */

void func_0201b05c(void) {
    func_02003af0();
    func_02017dac();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
