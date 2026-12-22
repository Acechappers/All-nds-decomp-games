#include "m2c.h"

M2C_UNK func_02005a44();                    /* extern */
M2C_UNK func_02005ab8();                    /* extern */
M2C_UNK func_02007234();           /* extern */

void func_0200a698(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02005ab8(temp_r4, temp_r6);
    func_02005a44(temp_r4, temp_r6);
    func_02007234(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
