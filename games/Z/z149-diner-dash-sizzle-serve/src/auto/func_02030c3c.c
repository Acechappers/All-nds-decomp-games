#include "m2c.h"

M2C_UNK func_0202cbf4(s32, M2C_UNK);                /* extern */
s32 func_0202cc14(s32);                             /* extern */
void *func_0202fc1c(M2C_UNK);                       /* extern */
M2C_UNK func_0202fc28(M2C_UNK, void *, s32);        /* extern */
s32 func_02033018(M2C_UNK);                         /* extern */
s32 func_0203af94(M2C_UNK);                         /* extern */

void func_02030c3c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4_2;
    s32 temp_r5;
    void *temp_r4;

    temp_r4 = func_0202fc1c(0);
    if (M2C_FIELD(temp_r4, s32 *, 0xC) == func_0203af94(arg0)) {
        func_0202fc28(arg1, temp_r4, func_0203af94(arg1));
    }
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r5 == 0) {
        return;
    }
    temp_r4_2 = func_0202cc14(temp_r5);
    if (temp_r4_2 != func_02033018(arg0)) {
        return;
    }
    func_0202cbf4(temp_r5, arg1);
}
