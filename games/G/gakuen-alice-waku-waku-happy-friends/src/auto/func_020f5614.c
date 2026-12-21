#include "m2c.h"

s32 func_0202b624();                                /* extern */
s32 func_0202b640(s32);                             /* extern */
s32 func_0202b65c();                                /* extern */
M2C_UNK func_0202c71c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202fbbc(s32);                         /* extern */
M2C_UNK func_02030818(s32);                         /* extern */

void func_020f5614(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_0202b624();
    temp_r5   = func_0202b65c();
    temp_r4_2 = func_0202b640(temp_r4);
    func_0202c71c(temp_r5, 0x2A);
    func_02030818(temp_r4_2);
    func_0202fbbc(temp_r4_2);
}
