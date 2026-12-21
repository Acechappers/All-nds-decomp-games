#include "m2c.h"

s32 func_0202fc1c();                                /* extern */
M2C_UNK func_0202fc28(s32, s32, s32);               /* extern */
s32 func_02033044(M2C_UNK);                         /* extern */
s32 func_0203ba00();                                /* extern */
M2C_UNK func_0203ba8c();                            /* extern */

void func_02030bf4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_0203ba00();
    func_0203ba8c();
    temp_r0 = func_0203ba00();
    if (temp_r4 == temp_r0) {
        return;
    }
    temp_r4_2 = func_02033044(arg0);
    func_0202fc28(temp_r4_2, func_0202fc1c(), temp_r0);
}
