#include "m2c.h"

s32 func_0202b678(s32);                             /* extern */
M2C_UNK func_02031b04(s32, M2C_UNK);                /* extern */
M2C_UNK func_02031b14(s32, M2C_UNK);                /* extern */

void func_02072c04(s32 *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;

    temp_r0 = func_0202b678(*arg0);
    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    temp_r5 = temp_r0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, s32 *, 4) = 9;
            M2C_FIELD(arg1, s32 *, 0) = 2;
            return;
        case 1:
            func_02031b14(temp_r0, 3);
            func_02031b04(temp_r5, 1);
            M2C_FIELD(arg1, s32 *, 0) = 3;
            return;
        case 2:
            M2C_FIELD(arg1, s32 *, 0) = 7;
            return;
        default:
            M2C_FIELD(arg1, s32 *, 0) = 5;
            return;
    }
}
