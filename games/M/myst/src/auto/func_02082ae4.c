#include "m2c.h"

M2C_UNK func_020870d4();                            /* extern */
M2C_UNK func_0208a140();                            /* extern */
M2C_UNK func_0208c940(s32);                         /* extern */
M2C_UNK func_02082b6c(M2C_UNK, M2C_UNK);            /* extern */

void func_02082ae4(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0208c940(temp_r0);
    }
    func_02082b6c(1, 1);
    func_020870d4();
    func_0208a140();
}
