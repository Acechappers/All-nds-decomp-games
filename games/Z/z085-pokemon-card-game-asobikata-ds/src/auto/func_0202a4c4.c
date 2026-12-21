#include "m2c.h"

M2C_UNK func_02027994(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202a31c(void *, M2C_UNK);             /* extern */

void func_0202a4c4(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44);
    func_0202a31c(arg0, 1);
    func_02027994(temp_r4, arg1);
}
