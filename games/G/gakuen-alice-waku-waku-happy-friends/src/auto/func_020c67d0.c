#include "m2c.h"

s32 func_0202b624();                                /* extern */
s32 func_0202b65c();                                /* extern */
M2C_UNK func_0202b948(s32);                         /* extern */
s32 func_0202c6c8(s32, M2C_UNK);                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020c68a4(void *);                      /* extern */
void **func_020c6a38();                             /* extern */

void func_020c67d0(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = func_0202b624();
    temp_r4 = func_0202b65c();
    func_020c68a4(arg0);
    func_02077188(func_02077154(), 5);
    if (func_0202c6c8(temp_r4, 0x43) == 0) {
        func_0202b948(temp_r5);
    }
    temp_r0                         = func_020c6a38();
    M2C_FIELD(arg0, void ***, 0x24) = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
}
