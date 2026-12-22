#include "m2c.h"

s32 func_0201eb9c(s32, s32);                        /* extern */
M2C_UNK func_020ce820();                            /* extern */
void *func_02156fe4(s32, s32);                      /* extern */
s32 *func_02157298(M2C_UNK);                        /* extern */
s32 func_02157628(s32);                             /* extern */
s32 func_021576a4(u16, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32 *, s32 *); /* extern */

s32 func_021577c4(s32 arg0, M2C_UNK arg1) {
    s32 sp18;
    s32 sp14;
    M2C_UNK sp10;
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    void *temp_r0_3;

    temp_r0 = func_02157298(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = func_02157628(*temp_r0);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3 = func_02156fe4(temp_r0_2, arg0);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    var_r4 = 0;
    if (func_021576a4(M2C_FIELD(temp_r0_3, u16 *, 4), 6, 0, 1, &sp10, arg0, &sp14, &sp18) == 0) {
        if (func_0201eb9c(sp14, sp18) != 0) {
            func_020ce820();
        }
        var_r4 = 1;
    }
    return var_r4;
}
