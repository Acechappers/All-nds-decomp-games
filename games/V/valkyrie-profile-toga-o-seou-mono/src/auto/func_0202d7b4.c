#include "m2c.h"

M2C_UNK func_0202d8c0();                            /* extern */
M2C_UNK func_0202d914();                      /* extern */

void func_0202d7b4(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    func_0202d8c0();
    if (M2C_FIELD(arg0, s32 *, 0x8E8) == 1) {
        temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x8EC);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x8F0));
        }
        M2C_FIELD(arg0, s32 *, 0x8E8) = 0;
    }
    func_0202d914(arg0);
}
