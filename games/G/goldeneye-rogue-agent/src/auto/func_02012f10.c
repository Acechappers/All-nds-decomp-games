/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200b780();                            /* extern */
M2C_UNK func_02010ebc(s32);                         /* extern */
M2C_UNK func_02012eac(M2C_UNK, M2C_UNK);            /* extern */

void func_02012f10(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_02010ebc(temp_r0);
    }
    func_02012eac(1, 1);
    func_0200b780();
}
