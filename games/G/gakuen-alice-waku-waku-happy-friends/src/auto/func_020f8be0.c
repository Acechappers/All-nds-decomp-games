#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
M2C_UNK func_0202b65c();                            /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f8c74(void *);                      /* extern */
void **func_020f8e08();                             /* extern */

void func_020f8be0(void *arg0) {
    s32 temp_r4;
    void **temp_r0;

    func_0202b624();
    func_0202b65c();
    temp_r4 = func_02077154();
    func_020f8c74(arg0);
    temp_r0                         = func_020f8e08();
    M2C_FIELD(arg0, void ***, 0x28) = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    func_02077188(temp_r4, 0);
}
