#include "m2c.h"

s32 func_0201586c();                                /* extern */
void *func_020252dc(M2C_UNK, s32, s32);             /* extern */

void func_02024aa8(M2C_UNK arg0, s32 arg1) {
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
    do {
        temp_r0 = func_020252dc(arg0, var_r6, 0);
        if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, u8 *, 0) & 0x80)) {
            M2C_FIELD(temp_r0, s16 *, 2) = (s16) ((u32) (arg1 - func_0201586c()) >> 4);
        }
        var_r6 += 1;
    } while (var_r6 < 0xB);
}
