#include "m2c.h"

M2C_UNK func_0200c000(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_0202c7cc(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 1) {
        return;
    }
    func_0200c000(0xC, 0, 0);
}
