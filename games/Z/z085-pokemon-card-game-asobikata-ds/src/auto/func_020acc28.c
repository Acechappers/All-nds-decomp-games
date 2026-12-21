#include "m2c.h"

M2C_UNK func_020accb0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b9990();                            /* extern */
M2C_UNK func_020bd080();                            /* extern */
M2C_UNK func_020bfb58(s32);                         /* extern */

void func_020acc28(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_020bfb58(temp_r0);
    }
    func_020accb0(1, 1);
    func_020b9990();
    func_020bd080();
}
