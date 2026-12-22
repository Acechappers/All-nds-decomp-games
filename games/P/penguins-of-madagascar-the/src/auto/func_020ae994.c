#include "m2c.h"

M2C_UNK func_020f4b9c();                            /* extern */
M2C_UNK func_020f7628(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021625d8;

void func_020ae994(s32 *arg0, u32 *arg1) {
    u32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 >= 4U) {
        func_020f7628(&data_021625d8);
        func_020f4b9c();
    }
    *arg0 &= ~(1 << temp_r4);
}
