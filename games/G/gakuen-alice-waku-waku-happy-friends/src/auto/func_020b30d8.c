#include "m2c.h"

s32 func_02029a2c(s32, s32);                        /* extern */
s32 func_0202b65c(s32);                             /* extern */
s32 func_0202c770(s32, M2C_UNK);                    /* extern */
s32 func_02030108(s32, M2C_UNK);                    /* extern */

void func_020b30d8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202c770(func_0202b65c(M2C_FIELD(arg0, s32 *, 0x8F8)), 0x37);
    temp_r4 = func_02030108(M2C_FIELD(arg0, s32 *, 0x914), 4);
    temp_r0 = func_02029a2c(M2C_FIELD(arg0, s32 *, 0x910), 0x4CC);
    if ((temp_r5 != 0) && (temp_r4 != 0) && (temp_r0 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x960) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
}
