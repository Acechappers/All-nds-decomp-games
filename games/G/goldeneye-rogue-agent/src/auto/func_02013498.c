/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02013c14(M2C_UNK);                         /* extern */

void func_02013498(void *arg0) {
    u16 temp_r2;

    temp_r2                   = *(u16 *) 0x04000204;
    M2C_FIELD(arg0, u16 *, 0) = temp_r2;
    *(u16 *) 0x04000204       = (temp_r2 & 0xFFE3) | 0xF;
    if (func_02013c14(1) != 0) {
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 2) = 0;
    }
}
