#include "m2c.h"

M2C_UNK func_02109678();                            /* extern */

void func_02109654(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    func_02109678();
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xC);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(arg0, s32 *, 0x10));
}
