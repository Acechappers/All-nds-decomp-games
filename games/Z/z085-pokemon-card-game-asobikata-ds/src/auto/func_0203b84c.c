#include "m2c.h"

void *func_0203bb24(M2C_UNK, M2C_UNK);              /* extern */
void *func_0203bb80(M2C_UNK);                       /* extern */
s32 func_02052af4();                                /* extern */
s32 func_02053a00(s32, u16);                        /* extern */
s32 func_02053a50(s32);                             /* extern */

s32 func_0203b84c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;

    temp_r4 = func_02052af4();
    temp_r0 = func_0203bb24(arg0, arg1);
    if (M2C_FIELD(temp_r0, u8 *, 0x13) != 0) {
        var_r0 = func_02053a00(temp_r4, M2C_FIELD(temp_r0, u16 *, 0x10));
    } else {
        var_r0 = func_02053a50(temp_r4);
    }
    M2C_FIELD(temp_r0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x15) + 1);
    temp_r0_2                      = func_0203bb80(arg0);
    M2C_FIELD(temp_r0_2, s32 *, 0) = var_r0;
    M2C_FIELD(temp_r0_2, u16 *, 4) = (u16) M2C_FIELD(temp_r0, u16 *, 0x10);
    M2C_FIELD(temp_r0_2, s8 *, 6)  = 0;
    M2C_FIELD(temp_r0_2, s8 *, 7)  = 0;
    return var_r0;
}
