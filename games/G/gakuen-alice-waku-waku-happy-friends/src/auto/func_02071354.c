#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_020709a0();                                /* extern */
M2C_UNK func_02070b40(s32);                         /* extern */

void func_02071354(void *arg0) {
    u32 temp_r5;
    u32 var_r4;

    var_r4 = func_02062d74(0x48);
    if (var_r4 != 0) {
        var_r4 = func_020709a0();
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r4 == temp_r5) {
        return;
    }
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_02070b40(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r4;
}
